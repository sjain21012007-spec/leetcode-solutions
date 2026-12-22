class Solution {
public:
    long long f(vector<int>& nums, int n ,int i,vector<long long>& dp)
    {
        if(i>n-1) return INT_MAX;
        if(i==n-1) return 0;
        if(dp[i]!=-1) return dp[i];
        long long ans = INT_MAX;
        for(int j=1;j<=nums[i];j++)
        {
            ans = min(ans,f(nums,n,i+j,dp));
        }
        return dp[i] = 1+ans;
    }
    int jump(vector<int>& nums) {
        int n = nums.size();
        vector<long long> dp(n,-1);
        return f(nums,n,0,dp); 
    }
};