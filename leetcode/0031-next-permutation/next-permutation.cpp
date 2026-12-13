// LeetCode 31. Next Permutation
// Difficulty: Medium
// Language: C++
// Submitted: 2026-12-13 11:45 UTC
// Runtime: 0 ms | Memory: 15.7 MB
// https://leetcode.com/problems/next-permutation/
// ---

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int ind = -1;
        int n = nums.size();
        for(int i = n-2; i >= 0; i--){
            if(nums[i]<nums[i+1]){
                ind = i;
                break;
            }
        }

        if(ind == -1) {
            reverse(nums.begin(),nums.end());
            return;
        }

        for(int i = n - 1; i >= ind; i--){
            if(nums[i] > nums[ind]){
                swap(nums[i],nums[ind]);
                break;
            }
        }

        reverse(nums.begin()+ind+1,nums.end());
    }
};
