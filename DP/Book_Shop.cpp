// You are in a book shop which sells n different books. You know the price and number of pages of each book.
// You have decided that the total price of your purchases will be at most x. What is the maximum number of pages you can buy? You can buy each book at most once.
// Input
// The first input line contains two integers n and x: the number of books and the maximum total price.
// The next line contains n integers h_1,h_2,....,h_n: the price of each book.
// The last line contains n integers s_1,s_2,....,s_n: the number of pages of each book.
// Output
// Print one integer: the maximum number of pages.
// Constraints

// 1 <= n <= 1000
// 1 <= x <= 10^5
// 1 <= h_i, s_i <= 1000

// Example
// Input:
// 4 10
// 4 8 5 3
// 5 12 8 1

// Output:
// 13

// Explanation: You can buy books 1 and 3. Their price is 4+5=9 and the number of pages is 5+8=13.

#include<bits/stdc++.h>
#include<vector>
using namespace std;

// vector<vector<int>>dp;
// int f(int maxPrice,vector<int>& prices,vector<int>&pages,int i){
//     if(i==prices.size()) return 0;
//     if(dp[maxPrice][i]!=-1) return dp[maxPrice][i];
//     int res = f(maxPrice,prices,pages,i+1);
//     if(prices[i] <= maxPrice){
//         res = max(res,pages[i]+f(maxPrice-prices[i],prices,pages,i+1));
//     }
//     return dp[maxPrice][i] = res;
// }
int main(){
    int n, x;
    cin >> n >> x;
    // dp.resize(x+10,vector<int>(n+10,-1));
    vector<int> prices(n), pages(n);
    for (int i = 0; i < n; ++i) cin >> prices[i];
    for (int i = 0; i < n; ++i) cin >> pages[i];

    vector<int> dp(x + 1, 0);
    for (int i = 0; i < n; i++) {
        for (int j = x; j >= prices[i]; j--) {
            dp[j] = max(dp[j], dp[j - prices[i]] + pages[i]);
        }
    }
    cout<<dp[x];

    return 0;
}