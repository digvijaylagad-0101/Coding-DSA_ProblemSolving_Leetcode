class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        
        vector<int> all;
        vector<vector<int>> ans(r,vector<int>(c));
        int p = 0;

        for(int i=0;i < mat.size();i++) {

            for(int j=0;j < mat[i].size();j++) {

                all.push_back(mat[i][j]);
            }
        }

        if(all.size() != r*c) {

            return mat;
        }
        else {

            for(int m=0;m < r;m++) {

                for(int n=0;n < c;n++) {

                    ans[m][n] = all[p];
                    p++;
                }
            }
        }

        return ans;
    }
};