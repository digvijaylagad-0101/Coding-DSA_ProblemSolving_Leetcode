class Solution {

public:
    bool detectCapitalUse(string word) {

        int n = word.length();
        int cntC = 0, cntS = 0;

        for(int i=0;i < n;i++) {

            if(word[i] >= 'A' && word[i] <= 'Z') {

                cntC++;
            }
            else {

                cntS++;
            }
        }

        if(cntC == n || cntS == n)
           return true;
        else if((word[0] >= 'A' && word[0] <= 'Z') && cntS == n-1)
           return true;
        else
           return false;
    }
};