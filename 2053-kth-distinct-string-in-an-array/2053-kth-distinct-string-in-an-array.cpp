class Solution {

public:
    string kthDistinct(vector<string>&arr,int k) {

        int cnt = 0;

        for(int i=0;i < arr.size();i++) {

            int total = count(arr.begin(),arr.end(),arr[i]);

            if(total == 1) {

                cnt++;
            }

            if(cnt == k)
               return arr[i];
        }

        return "";
    }
};