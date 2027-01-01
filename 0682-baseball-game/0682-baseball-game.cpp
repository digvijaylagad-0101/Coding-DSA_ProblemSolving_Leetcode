class Solution {
public:
    int calPoints(vector<string>& operations) {

        int n = operations.size();
        vector<int> all;
        int ans = 0;
        int p = -1;

        for(int i=0;i < n;i++) {
            
            if(operations[i] != "C" && operations[i] != "D" && operations[i] != "+") {

                all.push_back(stoi(operations[i]));
                p++;
            }
            else if(operations[i] == "C" && !all.empty()) {

                all.pop_back();
                p--;
            }
            else if(operations[i] == "D" && !all.empty()) {

                all.push_back(all[p]*2);
                p++;
            }
            else if(operations[i] == "+" && p >= 1) {

                all.push_back(all[p] + all[p-1]);
                p++;
            }
            else {

                continue;
            }
        }

        for(int j=0;j < all.size();j++) {

            ans += all[j];
        }

        return ans;
    }
};