// LeetCode 229. Majority Element II
// Difficulty: Medium
// Language: C++
// Submitted: 2026-12-10 06:39 UTC
// Runtime: 0 ms | Memory: 23.7 MB
// https://leetcode.com/problems/majority-element-ii/
// ---

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int cnt1 = 0;
        int cnt2 = 0;
        int ele1;
        int ele2;
        int n = nums.size();
        for(int i = 0; i < nums.size(); i++){
            int ele = nums[i];
            if(cnt1 == 0 && ele2 != ele){
                ele1 = ele;
                cnt1++;
            }
            else if(cnt2 == 0 && ele1 != ele){
                ele2 = ele;
                cnt2++;
            }
            else if(ele == ele1){
                cnt1++;
            }
            else if(ele == ele2){
                cnt2++;
            }
            else{
                cnt1--;
                cnt2--;
            }
        }

        cnt1 = 0;
        cnt2 = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == ele1){
                cnt1++;
            }
            else if(nums[i] == ele2){
                cnt2++;
            }
        }

        vector<int> ans;
        if(n/3 < cnt1){
            ans.push_back(ele1);
        }
        if(n/3 < cnt2){
            ans.push_back(ele2);
        }

        return ans;
    }
};
