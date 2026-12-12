class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n =  heights.size();
        stack<int> st;
        int ans =0;
        for(int i=0;i<n;i++)
        {
           while(!st.empty() && heights[st.top()]>heights[i])
           {
               int ele  = st.top();
               st.pop();
               int pse = st.empty()?-1:st.top();
               ans = max((i-pse-1)*heights[ele],ans);
           }
           st.push(i);
        }
        while(!st.empty())
        {
            int ele  = st.top();
            st.pop();
            int pse = st.empty()?-1:st.top();
            ans = max((n-pse-1)*heights[ele],ans);
        }
        return ans;
    }
};