class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        pair<int,int> one = {0,0};
        pair<int,int> two = {0,0};
        int left =0;
        int ans =0;
        for(int i=0;i<fruits.size();i++)
        {
            if(fruits[i]==one.first) one.second++;
            else if(fruits[i]==two.first) two.second++;
            else if(one.second==0) 
            {
                one.first = fruits[i];
                one.second++;
            }    
            else if(two.second==0) 
            {
                two.first = fruits[i];
                two.second++;
            }    
            else {
                while(left<i && one.second>0 && two.second>0)
                {
                    if(fruits[left]==one.first) one.second--;
                   else if(fruits[left]==two.first) two.second--;
                   left++;
                }
                if(one.second==0) 
                {
                    one.first = fruits[i];
                    one.second++;
                }    
               else if(two.second==0) 
               {  two.first = fruits[i];
                  two.second++;
               }
            }
            ans = max(ans,i-left+1);
        }
        return ans;
    }
};