// LeetCode 2149. Rearrange Array Elements by Sign
// Difficulty: Medium
// Language: C++
// Submitted: 2026-12-15 11:06 UTC
// Runtime: 5 ms | Memory: 128.3 MB
// https://leetcode.com/problems/rearrange-array-elements-by-sign/
// ---

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int neg = 1;
        int pos = 0;
        
        int n = nums.size();
        vector<int> ans(n);
        for(int i = 0; i<nums.size(); i++){
            if (nums[i] >= 0){
                ans[pos] = nums[i];
                pos += 2;
            }
            else{
                ans[neg] = nums[i];
                 neg += 2;
            }
        }
        return ans;
    }
};
