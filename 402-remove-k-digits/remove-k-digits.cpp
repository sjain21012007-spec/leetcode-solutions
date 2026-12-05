class Solution {
public:
    string removeKdigits(string nums, int k) {
        int n = nums.length();
        vector<int> nse(n,n);
        stack<int> st;
        for(int i=0;i<n;i++)
        {
            while(!st.empty() && nums[st.top()]-'0'>nums[i]-'0')
            {
                nse[st.top()] =i;
                st.pop();
            }
            st.push(i);
        }
         string ans = "";
         int t =k;
         for(int i=0;i<n;i++)
          {
            if(nums[i]=='0') 
            {
               ans+=nums[i];
            }
            else if(i+t>=nse[i] && t>0) t--;
            else ans+=nums[i];
    }
    int i=0;
    while(ans[i]=='0') i++;
    ans = ans.substr(i,ans.length());
    if(ans=="") return "0";
    return ans;
    }
};