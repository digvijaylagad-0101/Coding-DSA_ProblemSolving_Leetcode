class Solution {
public:
    string shortestCompletingWord(string licensePlate, vector<string>& words) {

        int len = licensePlate.length();
        int n = words.size();
        map<char,int> cnt;
        string ans = "";
        int actual = INT_MAX;

        for(char ch : licensePlate) {

            if(ch >= 'A' && ch <= 'Z') {

                char val = tolower(ch);
                cnt[val]++;
            }
            else if(ch >= 'a' && ch <= 'z') {

                cnt[ch]++;
            } 
            else {

                continue;
            }
        }

        for(int j=0;j < n;j++) {

            string str = words[j];
            bool flag = true;

            for(auto it : cnt) {

                if(count(str.begin(),str.end(),it.first) < it.second) {

                    flag = false;
                    break;
                }
            }

            if(flag && str.length() < actual) {

                ans = str;
                actual = str.length();
            }
        }

        return ans; 
    }
};