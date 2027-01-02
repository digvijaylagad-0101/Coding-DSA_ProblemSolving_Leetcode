class Solution {
public:
    int secondHighest(string s) {

        int n = s.length();
        int high = -1;
        int sHigh = -1;

        for(int i=0;i < n;i++) {

            if(s[i] >= '0' && s[i] <= '9') {

                int val = s[i] - '0';

                if(val > high && val > sHigh) {

                    sHigh = high;
                    high = val;
                }
                else if(val < high && val > sHigh) {

                    sHigh = val;
                }
            }
            else {

                continue;
            }
        }

        return sHigh;
    }
};