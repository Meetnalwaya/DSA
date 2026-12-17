// LeetCode 350. Intersection of Two Arrays II
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-17 06:15 UTC
// Runtime: 0 ms | Memory: 14.1 MB
// https://leetcode.com/problems/intersection-of-two-arrays-ii/
// ---

class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        
        int idx1 = 0;
        int idx2 = 0;

        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());

        vector<int> ans;
        while(idx1 < nums1.size() && idx2 < nums2.size()){
            if(nums1[idx1] > nums2[idx2]){
                idx2++;
            }

            else if(nums1[idx1] < nums2[idx2]){
                idx1++;
            }

            else{
                ans.push_back(nums1[idx1]);
                idx1++;
                idx2++;
            }
        }

        return ans;
    }
};
