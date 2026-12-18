class Solution {

public:
    vector<string> findRelativeRanks(vector<int>&score) {

        int n = score.size();
        vector<int> cpy = score;
        sort(cpy.begin(),cpy.end());
        unordered_map<int,string> mp;
        int start = 4;
        vector<string> ans;

        for(int i=n-1;i >= 0;i--) {

            if(i == n-1) {

                mp[cpy[i]] = "Gold Medal";
            }
            else if(i == n-2) {

                mp[cpy[i]] = "Silver Medal";
            }
            else if(i == n-3) {

                mp[cpy[i]] = "Bronze Medal";
            }
            else {
                
                mp[cpy[i]] = to_string(start);
                start++;
            }
        }

        for(int i=0;i < n;i++) {

            ans.push_back(mp[score[i]]);
        }

        return ans;
    }
};