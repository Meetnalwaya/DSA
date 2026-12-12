// LeetCode 18. 4Sum
// Difficulty: Medium
// Language: C++
// Submitted: 2026-12-12 05:57 UTC
// Runtime: 20 ms | Memory: 17.6 MB
// https://leetcode.com/problems/4sum/
// ---

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        for (int i = 0; i < nums.size(); i++) {
            if (i != 0 && nums[i] == nums[i - 1]) {
                continue;
            }
            for (int j = i + 1; j < nums.size(); j++) {
                if (j != i + 1 && nums[j] == nums[j - 1]) {
                    continue;
                }

                int s = j + 1;
                int e = nums.size() - 1;

                while (s < e) {
                    long long sum = nums[i];
                    sum += nums[j];
                    sum += nums[s];
                    sum += nums[e];

                    if (sum < target) {
                        s++;
                    } else if (sum > target) {
                        e--;
                    } else {
                        vector<int> temp{nums[i], nums[j], nums[s], nums[e]};
                        ans.push_back(temp);
                        e--;
                        s++;

                        while (s < e && nums[s] == nums[s - 1]) {
                            s++;
                        }
                        while (s < e && nums[e] == nums[e + 1]) {
                            e--;
                        }
                    }
                }
            }
        }
        return ans;
    }
};
