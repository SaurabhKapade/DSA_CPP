/*
    Given an a*b rectangle, your task is to cut it into squares. On each move you can select a rectangle and cut it into two rectangles in such a way that all side lengths remain integers. What is the minimum possible number of moves?
    Input
    The only input line has two integers a and b.
    Output
    Print one integer: the minimum number of moves.
    Constraints

    1 <= a,b <= 500

    Example
    Input:
    3 5

    Output:
    3
*/

#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>dp;
int f(int a,int b){
    if(a==b) return 0;

    if(dp[a][b] != -1) return dp[a][b];
    int ans = INT_MAX;

    for(int i=1;i<a;i++){
        ans = min(ans,f(i,b)+f(a-i,b)+1);
    }
    for(int i=1;i<b;i++){
        ans = min(ans,f(a,i)+f(a,b-i)+1);
    }
    return dp[a][b] = ans;
}
int main(){
    int a, b;
    dp.resize(503,vector<int>(503,-1));
    cin>>a>>b;
    int ans = f(a,b);
    cout<<ans;
}