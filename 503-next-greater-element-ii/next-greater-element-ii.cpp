class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        for(int i=0;i<n;i++) nums.push_back(nums[i]);
        vector<int> ans(n,-1);
        stack<int> st;
        for(int i=2*n-1;i>=0;i--)
        {
            while(!st.empty() && nums[i]>=st.top())
            {
                st.pop();
            }
            if(st.empty() && i<=n-1) ans[i] =-1 ;
            else if(i<=n-1) 
            {
                ans[i] = st.top();
            }    
            st.push(nums[i]);
        }
        return ans;
    }
};