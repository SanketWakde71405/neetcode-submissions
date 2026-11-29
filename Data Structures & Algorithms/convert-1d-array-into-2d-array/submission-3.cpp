class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {

        if ((long long)m * n != original.size()) {
            return {};
        }

        vector<vector<int>> mat2(m, vector<int>(n));

        int k = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                mat2[i][j] = original[k++];
            }
        }

        return mat2;
    }
};