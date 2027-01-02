class Solution {

public:
    bool hasAlternatingBits(int n) {

        int cnt0 = 0, cnt1 = 0;

        while(n != 0) {

            int rem = n % 2;

            if(rem == 0) {

                cnt0++;
                cnt1 = 0;
                if(cnt0 == 2)
                   return false;
            }
            else {

                cnt1++;
                cnt0 = 0;
                if(cnt1 == 2)
                   return false;
            }

            n /= 2;
        }

        return true;
    }
};