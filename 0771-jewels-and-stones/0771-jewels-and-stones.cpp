class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {

        int n = stones.length();
        int cnt = 0;

        for(int i=0;i < n;i++) {

            if(find(jewels.begin(),jewels.end(),stones[i]) != jewels.end()) {

                cnt++;
            }
            else {

                continue;
            }
        }

        return cnt;
    }
};