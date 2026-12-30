class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map <char,int> m;
        int ans =0;
        int left =0;
        for(int i=0;i<s.length();i++)
        {
            m[s[i]]++;
            while(left<i && m[s[i]]>1)
            {
                m[s[left]]--;
                left++;
            }
            ans = max(ans,i-left+1);
        }
        return ans;
    }
};