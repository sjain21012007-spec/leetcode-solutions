class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int second = -1;
        for(int i=0;i<s.length();i++)
        {
            int a = int(s[i]);
            if(a<90)
            {
                if(a>largest)
                {
                    second = largest;
                    largest = a;
                }
                else if(a!=largest && a>second)
                {
                    second = a;
                }
            }
        }     
        if(second ==-1) return -1;
        return char(second) - '0';
    }

};