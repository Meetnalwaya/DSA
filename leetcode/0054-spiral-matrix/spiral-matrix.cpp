// LeetCode 54. Spiral Matrix
// Difficulty: Medium
// Language: C++
// Submitted: 2026-11-29 04:21 UTC
// Runtime: 0 ms | Memory: 9.3 MB
// https://leetcode.com/problems/spiral-matrix/
// ---

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        int row = 0;
        int col = 0;

        int totalElements = rows*cols;

        int end_rows = rows - 1;
        int end_cols = cols - 1;

        int cnt = 0;

        vector<int> ans;

        while (cnt < totalElements){

            for (int i = col; cnt < totalElements && i <= end_cols; i++){
                ans.push_back(matrix[row][i]);
                cnt++;
            }
            row++;

            for( int i = row; cnt < totalElements && i <= end_rows; i++){
                ans.push_back(matrix[i][end_cols]);
                cnt++;
            }
            end_cols--;

            for (int i = end_cols; cnt < totalElements && i >= col; i--){
                ans.push_back(matrix[end_rows][i]);
                cnt++;
            }
            end_rows--;

            for(int i = end_rows; cnt < totalElements && i >= row; i--){
                ans.push_back(matrix[i][col]);
                cnt++;
            }
            col++;

        }
        return ans;
 
    }
};
