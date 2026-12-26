class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> m;
        int n = bulbs.size();
        sort(bulbs.begin(),bulbs.end());
        for(int i=0;i<n;i++)
        {
          m[bulbs[i]]++;
        }
        vector<int> ans;
        for(int i=0;i<n;i++)
        {
            if(m[bulbs[i]]%2) 
            {
                ans.push_back(bulbs[i]);
                m[bulbs[i]]=0;
            }    
        }
        return ans;
    }
};