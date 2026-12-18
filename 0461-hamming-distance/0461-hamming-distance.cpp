class Solution {

public:
    int hammingDistance(int x,int y) {
        

        // Hamming Distance : Total Number of Bits (corresponding) which get MISSMATCHED

        int cnt = 0;

        while(x != 0 || y != 0) {

            int rem1 = x % 2;
            int rem2 = y % 2;

            if(rem1 != rem2) {

                cnt++;
            }

            x /= 2;
            y /= 2;
        }

        return cnt;
    }
};