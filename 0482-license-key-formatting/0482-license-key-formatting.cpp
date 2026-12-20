class Solution {

public:
    string licenseKeyFormatting(string s,int k) {

        int n = s.length();
        string ans = "";
        int cnt = 0;

        for(int i=n-1;i >= 0;i--) {

            if(s[i] == '-') {

                continue;
            }
            else {

                if(cnt == k) {

                    ans.insert(ans.begin(),'-');
                    cnt = 0;
                }

                if(s[i] >= '0' && s[i] <= '9') {

                    ans.insert(ans.begin(),s[i]);
                }
                else {

                    ans.insert(ans.begin(),toupper(s[i]));
                }

                cnt++;
            }
        }

        return ans;
    }
};