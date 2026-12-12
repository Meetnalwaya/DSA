// LeetCode 75. Sort Colors
// Difficulty: Medium
// Language: C++
// Submitted: 2026-12-12 06:19 UTC
// Runtime: 0 ms | Memory: 11.8 MB
// https://leetcode.com/problems/sort-colors/
// ---

class Solution {
public:
    void sortColors(vector<int>& nums) {

        int red = 0;
        int blue = nums.size()-1;
       
        for(int i = 0; i<=blue;){
            if(nums[i] == 0){
                swap(nums[i], nums[red]);
                red++;
                i++;
            }
            else if(nums[i] == 2){
                swap(nums[i], nums[blue]);
                blue--;
            }

            else{
                i++;
            }
        }
    }
};
