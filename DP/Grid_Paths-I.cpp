// Consider an n*n grid whose squares may have traps. It is not allowed to move to a square with a trap.
// Your task is to calculate the number of paths from the upper-left square to the lower-right square. You can only move right or down.
// Input
// The first input line has an integer n: the size of the grid.
// After this, there are n lines that describe the grid. Each line has n characters: . denotes an empty cell, and * denotes a trap.
// Output
// Print the number of paths modulo 10^9+7.
// Constraints

// 1 <= n <= 1000

// Example
// Input:
// 4
// ....
// .*..
// ...*
// *...

// Output:
// 3

#include<bits/stdc++.h>
#include<vector>
using namespace std;
#define MOD 1000000007
vector<vector<int>>dp;
int f(vector<vector<char>>& arr,int row,int col){
    int n = arr.size();
    if (row >= n || col >= n || arr[row][col] == '*') return 0;
    if(row == arr.size()-1 && col == arr.size()-1) return 1;
    if(dp[row][col]!=-1) return dp[row][col];
    return dp[row][col] =( f(arr,row+1,col) + f(arr,row,col+1)) % MOD;
}
int main(){
    dp.resize(1003,vector<int>(1003,-1));
    int n;
    cin>>n;
    vector<vector<char>>arr(n,vector<char>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    cout<<f(arr,0,0);
    return 0;
}
