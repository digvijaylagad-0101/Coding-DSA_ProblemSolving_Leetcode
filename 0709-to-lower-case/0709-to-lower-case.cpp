class Solution {

public:
    string toLowerCase(string s) {

        int n = s.length();
        string ans = "";

        for(int i=0;i < n;i++) {

            if(s[i] >= 'A' && s[i] <= 'Z') {

                ans += tolower(s[i]);
            }
            else {

                ans += s[i];
            }
        } 

        return ans;
    }
};