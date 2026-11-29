// LeetCode 118. Pascal's Triangle
// Difficulty: Easy
// Language: C++
// Submitted: 2026-11-29 05:17 UTC
// Runtime: 0 ms | Memory: 9.6 MB
// https://leetcode.com/problems/pascals-triangle/
// ---

class Solution {
public:
    vector<int> generateRow(int row){
        long long ans = 1;

        vector<int> temp;
        temp.push_back(1);

        for(int i = 1; i < row; i++){
            ans = ans * (row - i);
            ans = ans / i;
            temp.push_back(ans);
        }

        return temp;
    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>ans;

        for(int i = 1; i <= numRows; i++){
            ans.push_back(generateRow(i));
        }

        return ans;
    }
};
