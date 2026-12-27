class Solution {
public:
    int minDeletion(string s, int k) {

        int n = s.length();
        unordered_map<char,int> mp;
        vector<int> v;
        int ans = 0;

        for(int i=0;i < n;i++) {

            mp[s[i]]++;
        }

        for(auto it : mp) {

            v.push_back(it.second);
        }

        sort(v.begin(),v.end());

        int j=0;

        while(j+k < v.size()) {

            ans = ans + v[j];
            j++;
        }

        return ans;
    }
};