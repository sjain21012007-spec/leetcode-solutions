class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> tm;
        unordered_map<char,int> sm;
        int n = t.length();
        for(int i=0;i<n;i++)
        {
            tm[t[i]]++;
        }
        int left =0;
        int cnt = n;
        string ans = "";
        int a =INT_MAX;
        for(int i=0;i<s.length();i++)
        {
            sm[s[i]]++;
            if(tm[s[i]]!=0 && tm[s[i]]>=sm[s[i]])
            {
                cnt--;
            }
            while(left<i && (tm[s[left]]==0 || sm[s[left]]>tm[s[left]]))
            {
               sm[s[left]]--;
               left++;
            }
            if(cnt==0)
            {
                if(a>i-left+1)
                {
                    ans = s.substr(left,i-left+1);
                    a = i-left+1;
                }
            }
        }
        return ans;
    }
};