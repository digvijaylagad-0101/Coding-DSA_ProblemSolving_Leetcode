class Solution {

public:
    string kthDistinct(vector<string>&arr,int k) {

        int n = arr.size();
        unordered_map<string,int> umpp;
        int cnt = 0;

        for(int i=0;i < n;i++) {

            umpp[arr[i]]++;
        }

        for(int i=0;i < n;i++) {

            if(umpp[arr[i]] == 1) {

                cnt++;
            }

            if(cnt == k)
               return arr[i];
        }

        return "";
    }
};