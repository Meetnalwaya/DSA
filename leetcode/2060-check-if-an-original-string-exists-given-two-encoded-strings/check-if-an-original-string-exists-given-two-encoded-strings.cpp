// LeetCode 2060. Check if an Original String Exists Given Two Encoded Strings
// Difficulty: Hard
// Language: C++
// Submitted: 2026-12-21 17:24 UTC
// Runtime: 1283 ms | Memory: 236.1 MB
// https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/
// ---

class Solution {
public:
    unordered_set<string> visited;

    bool solve(int i, int j, int diff, string &s1, string &s2) {

        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }

        string key = to_string(i) + "," + to_string(j) + "," + to_string(diff);

        if (visited.count(key)) return false;
        visited.insert(key);

        // Read numbers from s1
        if (i < s1.size() && isdigit(s1[i])) {
            int num = 0;

            for (int k = i; k < s1.size() && k < i + 3 && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');

                if (solve(k + 1, j, diff + num, s1, s2))
                    return true;
            }
        }

        // Read numbers from s2
        if (j < s2.size() && isdigit(s2[j])) {
            int num = 0;

            for (int k = j; k < s2.size() && k < j + 3 && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');

                if (solve(i, k + 1, diff - num, s1, s2))
                    return true;
            }
        }

        // Extra unmatched characters in s1
        if (diff > 0 && j < s2.size() && isalpha(s2[j])) {
            if (solve(i, j + 1, diff - 1, s1, s2))
                return true;
        }

        // Extra unmatched characters in s2
        if (diff < 0 && i < s1.size() && isalpha(s1[i])) {
            if (solve(i + 1, j, diff + 1, s1, s2))
                return true;
        }

        // Both characters must match
        if (diff == 0 && i < s1.size() && j < s2.size() &&
            isalpha(s1[i]) && isalpha(s2[j])) {

            if (s1[i] == s2[j]) {
                if (solve(i + 1, j + 1, diff, s1, s2))
                    return true;
            }
        }

        return false;
    }

    bool possiblyEquals(string s1, string s2) {
        visited.clear();
        return solve(0, 0, 0, s1, s2);
    }
};
