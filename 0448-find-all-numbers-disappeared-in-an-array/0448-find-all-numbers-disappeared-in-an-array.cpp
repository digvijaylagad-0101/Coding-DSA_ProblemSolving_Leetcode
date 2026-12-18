class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        
        int n = nums.size();
        vector<int> check(n,0);
        vector<int> ans;

        for(int i=0;i < n;i++) {

            check[nums[i] - 1]++;
        }

        for(int j=0;j < check.size();j++) {

            if(check[j] == 0) {

                ans.push_back(j+1);
            }
        }

        return ans;
    }
};