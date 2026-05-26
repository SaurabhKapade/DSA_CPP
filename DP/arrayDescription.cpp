/*
You know that an array has n integers between 1 and  m, and the absolute difference between two adjacent values is at most 1.
Given a description of the array where some values may be unknown, your task is to count the number of arrays that match the description.
Input
The first input line has two integers n and m: the array size and the upper bound for each value.
The next line has n integers x_1,x_2,\dots,x_n: the contents of the array. Value 0 denotes an unknown value.
Output
Print one integer: the number of arrays modulo 10^9+7.
Constraints

1 <= n <= 10^5
1 <= m <= 100
0 <= xi <= m

Example
Input:
3 5
2 0 2

Output:
3

Explanation: The arrays [2,1,2], [2,2,2] and [2,3,2] match the description.
*/
#include <iostream>
#include <vector>
using namespace std;

#define MOD 1000000007
vector<vector<int>>dp;
int f(vector<int>& nums, int maxBound, int i, int prev) {
    if(i == nums.size()) return 1;

    if(dp[i][prev+1] != -1) return dp[i][prev+1] ;
    int ans = 0;

    if(nums[i] != 0) {
        if(prev == -1 || abs(nums[i] - prev) <= 1)
            ans = f(nums, maxBound, i + 1, nums[i]);
    } else {

        for(int k = 1; k <= maxBound; k++) {
            if(prev == -1 || abs(k - prev) <= 1) {
                nums[i] = k;
                ans = (ans + f(nums, maxBound, i + 1, k)) % MOD;
                nums[i] = 0;
            }
        }
    }

    return dp[i][prev+1] = ans % MOD;
}

int main() {
    dp.resize(100005,vector<int>(105,-1));
    int n, m;
    cin >> n >> m;
    vector<int> description(n);
    for(int i = 0; i < n; i++) {
        cin >> description[i];
    }
    int ans = f(description, m, 0, -1);
    cout << ans << endl;
}
