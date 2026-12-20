class Solution {

public:
    bool checkRecord(string s) {

        int n = s.length();
        int cntL = 0, cntA = 0;
        bool flag = false;

        for(int i=0;i < n;i++) {

            if(s[i] == 'A') {

                cntA++;
            }

            if(s[i] == 'L') {

                cntL++;
                if(cntL >= 3) {

                    flag = true;
                }
            }
            else {

                cntL = 0;
            }
        }

        if(flag || cntA >= 2)
           return false;
        else
           return true;
    }
};