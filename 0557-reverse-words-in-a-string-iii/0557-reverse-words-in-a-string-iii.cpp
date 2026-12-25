class Solution {
public:
    string reverseWords(string s) {
        
        int n = s.length();
        vector<string> v;
        string str = "";
        string ans = "";

        for(int i = n-1;i >= 0;i--) {

            if(s[i] == ' ') {

                v.push_back(str);
                str = "";
            }
            else {

                str += s[i];
            }
        }

        v.push_back(str);
        
        for(int j = v.size()-1;j >= 0;j--) {

            if(j != 0) {

                ans += (v[j] + ' ');
            }
            else {

                ans += v[j];
            }
        }

        return ans;
    }
};