class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        int n = words.size();
        string ans = "";

        for(int i=0;i < n;i++) {

            ans += words[i];
            int len = ans.length();

            if(len <= s.length()) {

                if(s == ans)
                   return true;
            }

            if(s.substr(0,len) != ans)
               return false;
        }

        return false;
    }
};