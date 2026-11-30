// LeetCode 75. Sort Colors
// Difficulty: Medium
// Language: C++
// Submitted: 2026-11-30 06:28 UTC
// Runtime: 0 ms | Memory: 11.7 MB
// https://leetcode.com/problems/sort-colors/
// ---

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int red = 0;
        int blue = nums.size()-1;

        for(int i = 0; i<= blue; ){
            if(nums[i] == 2){
                swap(nums[i], nums[blue]);
                blue--;
            }
            else if(nums[i] == 0){
                swap(nums[i], nums[red]);
                red++;
                i++;
            }
            else{
                i++;
            }
        }
    }
};
