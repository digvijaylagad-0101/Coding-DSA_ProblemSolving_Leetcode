class Solution {
public:
    int pivotIndex(vector<int>& nums) {

        int n = nums.size();
        int sum = 0;

        for(int i=0;i < n;i++) {

            sum += nums[i];
        }

        int lSum = 0, rSum = sum - nums[0];

        if(lSum == rSum) {

            return 0;
        }
        else {

            for(int i=1;i < n;i++) {

                lSum += nums[i-1];
                rSum -= nums[i];

                if(lSum == rSum)
                   
                   return i;
            }
        }

        return -1;
    }
};