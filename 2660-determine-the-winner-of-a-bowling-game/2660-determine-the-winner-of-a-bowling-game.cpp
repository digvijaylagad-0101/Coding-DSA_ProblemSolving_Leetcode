class Solution {
public:
    int isWinner(vector<int>& player1, vector<int>& player2) {

        int n1 = player1.size(), n2 = player2.size();
        int ans1 = 0, ans2 = 0;

        for(int i = 0; i < n1; i++) {

            if((i >= 1 && player1[i-1] == 10) ||
               (i >= 2 && player1[i-2] == 10)) {

                ans1 += 2 * player1[i];
            }
            else {
                ans1 += player1[i];
            }
        }

        for(int j = 0; j < n2; j++) {

            if((j >= 1 && player2[j-1] == 10) ||
               (j >= 2 && player2[j-2] == 10)) {

                ans2 += 2 * player2[j];
            }
            else {
                ans2 += player2[j];
            }
        }

        if(ans1 > ans2)
            return 1;
        else if(ans1 < ans2)
            return 2;
        else
            return 0;
    }
};