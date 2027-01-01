// LeetCode 217. Contains Duplicate
// Difficulty: Easy
// Language: C++
// Submitted: 2027-01-01 15:42 UTC
// Runtime: 89 ms | Memory: 112.9 MB
// https://leetcode.com/problems/contains-duplicate/
// ---

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {

        unordered_set<int> st;

        for (int i = 0; i < nums.size(); i++) {

            if (st.find(nums[i]) != st.end()) {
                return true;
            }

            st.insert(nums[i]);
        }

        return false;
    }
};
