// LeetCode 35. Search Insert Position
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-16 11:45 UTC
// Runtime: 0 ms | Memory: 13.6 MB
// https://leetcode.com/problems/search-insert-position/
// ---

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int idx = 0;

        for(int i = 0; i<nums.size(); i++){
            if(nums[i] < target){
                idx++;                
            }
            else{
                break;
            }
        }
        return idx;
    }
};
