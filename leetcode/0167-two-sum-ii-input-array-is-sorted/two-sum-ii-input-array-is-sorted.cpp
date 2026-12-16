// LeetCode 167. Two Sum II - Input Array Is Sorted
// Difficulty: Medium
// Language: C++
// Submitted: 2026-12-16 10:48 UTC
// Runtime: 0 ms | Memory: 25.4 MB
// https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/
// ---

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int idx1 = 0;
        int idx2 = numbers.size()-1;
        // int sum = 0;

        // vector<int>ans;

        while( idx1 < idx2 ){

            int sum = numbers[idx1] + numbers[idx2];

            if(target < sum && sum != target){
                idx2--;
            }

            else if(target > sum && sum != target){
                idx1++;
            }

            else {
                return {idx1 + 1, idx2 + 1};
                }
            
        } 
        return {-1, -1};
    }
};
