class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int begin =INT_MIN;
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
                begin = intervals[i][0];
                end = intervals[i][1];
            }
        }
        return ans;
    }
};