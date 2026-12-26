class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<char,int> umpp;
        vector<int> v;
        int ans = 0;

        for(int i=0;i < s.length();i++) {

            umpp[s[i]]++;
        }

        for(auto it : umpp) {

            v.push_back(it.second);
        }
        
        sort(v.begin(),v.end());
        
        int j=0;

        while(j+k < v.size()) {

            ans += v[j];
            j++;
        }

        return ans;
    }
};