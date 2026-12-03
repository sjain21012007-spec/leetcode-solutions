class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums2.size();
        vector<int> a(1e4+1,-1);
        stack<int> st;
        st.push(nums2[0]);
        for(int i=1;i<n;i++)
        {
            while(!st.empty() && st.top()<nums2[i])
            {
                a[st.top()] = nums2[i];
                st.pop();
            }
            st.push(nums2[i]);
        }
        for(int i=0;i<nums1.size();i++)
        {
            nums1[i] = a[nums1[i]];
        }
        return nums1;
    }
};