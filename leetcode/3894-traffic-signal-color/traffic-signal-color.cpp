// LeetCode 3894. Traffic Signal Color
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-27 07:05 UTC
// Runtime: 1 ms | Memory: 7.9 MB
// https://leetcode.com/problems/traffic-signal-color/
// ---

class Solution {
public:
    string trafficSignal(int timer) {
        if(timer == 0){
            return "Green";
        }
        else if(timer == 30){
            return "Orange";
        }

        else if(timer > 30 && timer <= 90){
            return "Red";
        }

        return "Invalid";
    }
};
