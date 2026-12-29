class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        map<char,queue<int>> m;
        int n = s.length();
        for(int i=0;i<n;i++)
        {
            m[s[i]].push(i);
        }
        long long ans =0;
        for(int i=0;i<n;i++)
        {
            ans+=abs(i-m[t[i]].front());
            m[t[i]].pop();
        }
        return ans;
    }
};