class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n =  heights.size();
        vector<int> nse(n,n);
        stack<int> st;
        for(int i=0;i<n;i++)
        {
           while(!st.empty() && heights[st.top()]>heights[i])
           {
               nse[st.top()] = i;
               st.pop();
           }
           st.push(i);
        }
        vector<int> pse(n,-1);
        stack<int> st2;
        for(int i=n-1;i>=0;i--)
        {
             while(!st2.empty() && heights[st2.top()]>heights[i])
           {
               pse[st2.top()] = i;
               st2.pop();
           }
           st2.push(i);
        }
        int ans =0;
        for(int i=0;i<n;i++)
        {
            ans = max((nse[i]-pse[i]-1)*heights[i],ans);
        }
        return ans;
    }
};