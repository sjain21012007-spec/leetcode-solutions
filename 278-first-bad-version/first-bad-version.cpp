// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
          int begin = 1;
          int end = n;
          while(end>begin)
          {
            int mid = begin + (end-begin)/2;
            if(isBadVersion(mid))
            {
                end = mid;
            }
            else{
                begin = mid+1;
            }
          } 
          return end;
    }
};