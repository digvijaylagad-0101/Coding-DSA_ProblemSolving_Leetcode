class Solution {

public:
    int findShortestSubArray(vector<int>&nums) {

        int n = nums.size();
        unordered_map<int,vector<int>> mp;
        int size = INT_MIN;
        int ans = INT_MAX;

        for(int i=0;i < n;i++) {

            mp[nums[i]].push_back(i);
        }

        for(auto it : mp) {

            int len = it.second.size();
            size = max(size,len);
        }

        for(auto it : mp) {

            if(it.second.size() == size) {

                ans = min(ans, it.second[size-1] - it.second[0] + 1);
            }
        }

        return ans;
    }
};