// LeetCode 73. Set Matrix Zeroes
// Difficulty: Medium
// Language: C++
// Submitted: 2026-11-29 19:08 UTC
// Runtime: 0 ms | Memory: 20.7 MB
// https://leetcode.com/problems/set-matrix-zeroes/
// ---

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        vector<int>R(rows,1);
        vector<int>C(cols, 1);


        for(int i = 0; i < rows; i++){
            for(int j = 0; j < cols; j++){
                if(matrix[i][j] == 0){
                    R[i] = 0;
                    C[j] = 0;
                }
            }
        }

        for(int i = 0; i < rows; i++){
            if(R[i] == 0){
                for(int j = 0; j < cols; j++){
                    matrix[i][j] = 0;
                }
            }

        }

        for(int i = 0; i < cols; i++){
            if(C[i] == 0){
                for(int j = 0; j < rows; j++){
                    matrix[j][i] = 0;
                }
            }

        }
    }
};
