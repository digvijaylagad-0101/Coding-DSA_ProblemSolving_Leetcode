class Solution {
public:
    bool isPrime(int n) {

        if(n == 1) {

            return false;
        }

        int val = n/2;
        int cnt = 0;

        while(val > 1) {

            if(n % val == 0) {

                cnt++;
                break;
            }

            val--;
        }

        if(cnt == 1)
            return false;
        else
            return true;
    }

    int countPrimeSetBits(int left, int right) {
        
        int ans = 0;

        for(int i=left;i <= right;i++) {

            int set = 0;
            int num = i;
            while(num != 0) {

                int rem = num % 2;
                if(rem == 1) {

                    set++;
                }

                num /= 2;
            }

            if(isPrime(set)) {

                ans++;
            }
        }

        return ans;
    }
};