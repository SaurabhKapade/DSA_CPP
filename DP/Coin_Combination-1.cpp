/*
    Consider a money system consisting of n coins. Each coin has a positive integer value. Your task is to calculate the number of distinct ways you can produce a money sum x using the available coins.
    For example, if the coins are {2,3,5} and the desired sum is 9, there are 8 ways:

    2+2+5
    2+5+2
    5+2+2
    3+3+3
    2+2+2+3
    2+2+3+2
    2+3+2+2
    3+2+2+2

    Input
    The first input line has two integers n and x: the number of coins and the desired sum of money.

    The second line has n distinct integers c1,c2,....,cn: the value of each coin.

    Output
    Print one integer: the number of ways modulo 10^9+7.
    Constraints

    1 <= n <= 100
    1 <= x <= 10^6
    1 <= ci <= 10^6

    Example
    Input:
    3 9
    2 3 5

    Output:
    8
*/


#include<iostream>
#include<vector>
#define MOD 10000000007
using namespace std;
vector<int>dp;
vector<int>coins;
int f(int n){
    if(n==0) return 1;
    if(n<0) return 0;
    if(dp[n]!=-1) return dp[n];
    int sum = 0;
    for(int i=0;i<coins.size();i++){
        if((n-coins[i])<0) continue;
        sum = (sum + f(n-coins[i]))% MOD;
    }
    return dp[n] = sum;
}
int main(){
    dp.resize(1000007,-1);
    int n;
    cin>>n;
    int target;
    cin>>target;
    coins.resize(n,0);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        coins[i]=x;
    }
    cout<<f(target);
    return 0;
}
