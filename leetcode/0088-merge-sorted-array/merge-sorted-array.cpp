// LeetCode 88. Merge Sorted Array
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-11 05:16 UTC
// Runtime: 0 ms | Memory: 12.4 MB
// https://leetcode.com/problems/merge-sorted-array/
// ---

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        
        int pt2 = 0;

        int size = m + n;

        for(int i = m; i<nums1.size(); i++){
            nums1[i] = nums2[pt2];
            pt2++;
        }

        sort(nums1.begin(), nums1.end());
        
    }
};
