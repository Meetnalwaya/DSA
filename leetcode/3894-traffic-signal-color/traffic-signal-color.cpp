// LeetCode 3894. Traffic Signal Color
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-27 07:06 UTC
// Runtime: 0 ms | Memory: 7.8 MB
// https://leetcode.com/problems/traffic-signal-color/
// ---

class Solution {
public:
    string trafficSignal(int timer) {
        if(timer > 30 && timer <= 90){
            return "Red";
        }
        else if(timer == 30){
            return "Orange";
        }

        else if(timer == 0){
            return "Green";
        }

        return "Invalid";
    }
};
