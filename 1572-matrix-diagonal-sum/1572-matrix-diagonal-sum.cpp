class Solution {
public:
    int calc(vector<vector<int>>& mat) {
        int sum = 0;
        int i = 0;
        int j = 0;

        int k = 0;
        int l = mat.size() - 1;
        for (int itr = 0; itr < mat.size(); itr++) {

            sum += mat[k][l];
            sum += mat[i][j];
            i++;
            j++;
            k++;
            l--;
        }
        return sum;
    }

    int diagonalSum(vector<vector<int>>& mat) {
        int sum = 0;
        if (mat.size() % 2 == 0) {
            return calc(mat);
        } else {
            return calc(mat) - mat[(mat.size() - 1) / 2][(mat.size() - 1) / 2];
        }
    }
};