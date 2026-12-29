class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int r = 70-x;
        int level =0;
        if(r>0)
        {
           level += min(r,t/fastRate);
           t-= min(r,t/fastRate)*fastRate;
        }
        if(t>=slowRate)
        {
            level+= t/slowRate;
        }
        return min(x+level,100);
    }
};