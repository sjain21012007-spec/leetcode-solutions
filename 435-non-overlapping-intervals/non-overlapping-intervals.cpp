class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int end =INT_MIN;
        int ans =0;
        for(int i=0;i<intervals.size();i++)
        {
            if(intervals[i][0]<end)
            {
               ans++;
               end = min(end,intervals[i][1]);
            }
            else{
                end = intervals[i][1];
            }
        }
        return ans;
    }
};