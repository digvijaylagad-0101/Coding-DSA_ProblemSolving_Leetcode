class Solution {
public:
    string reverseWords(string s) {
        
        int n = s.length();
        string str = "", ans = "";

        for(int i=0;i < n;i++) {

            if(s[i] == ' ' || i == n-1) {

                if(i != n-1) {

                    reverse(str.begin(),str.end());
                    ans += str;
                    ans += ' ';
                    str = "";
                }
                else {

                    str += s[n-1];
                    reverse(str.begin(),str.end());
                    ans += str;
                }
            }
            else {

                str += s[i];
            }
        }

        return ans;
    }
};