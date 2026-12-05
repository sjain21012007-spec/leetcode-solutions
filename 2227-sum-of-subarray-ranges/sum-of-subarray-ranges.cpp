class Solution {
public:
    long long smi(vector<int>& nums,int& n)
    {
       stack<int> st;
       vector<int> nse(n,n);
       for(int i =0;i<n;i++)
       {
          while(!st.empty() && nums[st.top()]>=nums[i])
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
          while(!st2.empty() && nums[st2.top()]>nums[i])
          {
              pse[st2.top()]= i;
              st2.pop();
          }
          st2.push(i);
       }
       long long ans =0;
       for(int i=0;i<n;i++)
       {
         long long left = i - pse[i];
        long long right = nse[i] - i;
        ans += nums[i]*left*right;
       }
       return ans;
    }
     long long sma(vector<int>& nums,int& n)
    {
       stack<int> st;
       vector<int> nse(n,n);
       for(int i =0;i<n;i++)
       {
          while(!st.empty() && nums[st.top()]<=nums[i])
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
          while(!st2.empty() && nums[st2.top()]<nums[i])
          {
              pse[st2.top()]= i;
              st2.pop();
          }
          st2.push(i);
       }
       long long ans =0;
       for(int i=0;i<n;i++)
       {
         long long left = i - pse[i];
        long long right = nse[i] - i;
        ans += nums[i]*left*right;
       }
       return ans;
    }
    long long subArrayRanges(vector<int>& nums) {
         int n = nums.size();
         long long minimin = smi(nums,n);
         long long maxin = sma(nums,n);
         return maxin-minimin;
    }
};