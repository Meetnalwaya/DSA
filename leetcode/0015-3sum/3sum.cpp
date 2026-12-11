// LeetCode 15. 3Sum
// Difficulty: Medium
// Language: C++
// Submitted: 2026-12-11 15:25 UTC
// Runtime: 41 ms | Memory: 29.1 MB
// https://leetcode.com/problems/3sum/
// ---

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
         sort(nums.begin(), nums.end());

         vector<vector<int>> ans;

         for(int i = 0; i<nums.size(); i++){
            if(nums[i] > 0) break;
            if(i > 0 && nums[i] == nums[i-1]) continue; // duplicates of i

            int j = i+1;
            int k = nums.size()-1;

            while (j<k) {
                int sum = nums[i] + nums[j] + nums[k];

                if(sum < 0){
                    j++;
                }

                else if(sum > 0){
                    k--;
                }

                else{
                    ans.push_back({nums[i],nums[j],nums[k]});
                    j++;
                    k--;
                    while( j < k && nums[j] == nums[j-1]) j++;
                    while(j<k && nums[k] == nums[k+1]) k--;
                }

            }
         }  
         return ans;
    }
};
