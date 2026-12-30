// LeetCode 204. Count Primes
// Difficulty: Medium
// Language: C++
// Submitted: 2026-12-30 16:52 UTC
// Runtime: 257 ms | Memory: 13.7 MB
// https://leetcode.com/problems/count-primes/
// ---

class Solution {
public:
    int countPrimes(int n) {
        if(n == 0) return 0;
        int ans = 0;

        vector<bool> prime(n,true);
        prime[0] = prime[1] = false;

        for(int i = 2; i < n; i++){
            if(prime[i]){
                ans++;
                int j = 2*i;
                while(j < n){
                    prime[j] = false;
                    j = j + i;
                }
            }
        }
        return ans;
    }
};
