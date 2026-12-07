// LeetCode 1. Two Sum
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-07 05:31 UTC
// Runtime: 2 ms | Memory: 14.9 MB
// https://leetcode.com/problems/two-sum/
// ---


class Solution {
public:
    // Returns the indices of two numbers whose sum equals target
    vector<int> twoSum(vector<int>& nums, int target) {

        // Creates an unordered_map:
        // Key   = Number from the vector
        // Value = Index of that number in the vector
        unordered_map<int, int> mp;

        // Traverse the vector from index 0 to the last index
        for(int i = 0; i < nums.size(); i++){

            // Calculate the number needed to reach the target
            // Example: target = 9, nums[i] = 2
            // a = 9 - 2 = 7
            int a = target - nums[i];

            // Check whether the required number already exists in the map
            // mp.find(a) returns an iterator to the key if found
            // mp.end() represents the position after the last element
            // If they are not equal, the key exists
            if(mp.find(a) != mp.end()){

                // Pair found!
                // i      = Index of current number
                // mp[a]  = Index of previously stored required number
                return {i, mp[a]};
            }

            // If required number is not found,
            // store current number as KEY and its index as VALUE
            // Example: mp[2] = 0
            mp[nums[i]] = i;
        }

        // If the entire loop finishes without finding a pair,
        // return -1, -1 to indicate no valid pair was found
        return {-1, -1};
    }
};
