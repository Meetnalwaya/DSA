// LeetCode 1. Two Sum
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-01 10:58 UTC
// Runtime: 1 ms | Memory: 14.9 MB
// https://leetcode.com/problems/two-sum/
// ---

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;

        for(int i = 0; i < nums.size(); i++){
            int a = target - nums[i];

            if(mp.find(a) != mp.end()){
                return {i, mp[a]};
            }
            mp[nums[i]] = i;
        }

        return {-1, -1};
    }
};
