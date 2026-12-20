class Solution {
public:
    string licenseKeyFormatting(string s, int k) {
        
        int n = s.length();
        int num = 0;
        string ans = "";

        for(int i=n-1;i >= 0;i--) {

            if(s[i] == '-') {

                continue;
            }
            else {
                
                if(num == k) {

                   ans.insert(ans.begin(),'-');
                   num = 0;
                }
                
                if(s[i] >= 'a' && s[i] <= 'z') {

                    ans.insert(ans.begin(),toupper(s[i]));
                }
                else {

                    ans.insert(ans.begin(),s[i]);
                }
                num++;
            }
        }

        return ans;
    }
};