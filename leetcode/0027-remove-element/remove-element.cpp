// LeetCode 27. Remove Element
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-16 11:33 UTC
// Runtime: 0 ms | Memory: 11.8 MB
// https://leetcode.com/problems/remove-element/
// ---

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int idx = nums.size()-1;
        int k = 0;
        int i = 0;
        

        while(i <= idx){
            if(nums[i] == val){
                swap(nums[i], nums[idx]);
                idx--;
            }

            else{
                k++;
                i++;
            }
        }
        return k;
    }
};
