class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        
        int n = nums.size();
        int num = *max_element(nums.begin(),nums.end());
        int cnt = 0, ans = 0;

        for(int i=0;i < n;i++) {

            if(nums[i] == num) {

                ans = i;
            }
            else if(nums[i]*2 <= num) {

                cnt++;
            }
        }

        if(cnt == n-1)
           return ans;
        else
           return -1;
    }
};