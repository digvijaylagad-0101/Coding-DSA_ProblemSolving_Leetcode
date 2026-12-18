class Solution {
public:
    bool detectCapitalUse(string word) {
        
        int cnt1 = 0, cnt2 = 0;
        int n = word.length();
        
        for(int i=0;i < n;i++) {

            if(word[i] >= 'A' && word[i] <= 'Z') {

                cnt1++;
            }
            else {

                cnt2++;
            }
        }

        if(cnt1 == n || cnt2 == n)
           return true;
        else if((word[0] >= 'A' && word[0] <= 'Z') && cnt2 == n-1)
           return true;
        else
           return false;
    }
};