/*
    You are given an integer n. On each step, you may subtract one of the digits from the number.
    How many steps are required to make the number equal to 0?

    Input
    The only input line has an integer n.

    Output
    Print one integer: the minimum number of steps.

    Constraints
    1 <= n <= 10^6

    Example
    Input:
    27
    Output:
    5

    Explanation: An optimal solution is 27 \rightarrow 20 \rightarrow 18 \rightarrow 10 \rightarrow 9 \rightarrow 0.
*/
#include<bits/stdc++.h>
#include<iostream>
using namespace std;
vector<int>dp;
vector<int>getDigits(int num){
    vector<int>digits;
    while(num>0){
        if(num%10){
            int rem = num%10;
            digits.push_back(rem);
        }
        num = num/10;
    }
    return digits;
}
int makeOne(int n){
    if(n==0) return 0;
    if(n<=9) return 1;
    if(dp[n]!=-1) return dp[n];
    vector<int>d = getDigits(n);
    int result = INT_MAX;
    for(int i=0;i<d.size();i++){
        result = min(result,makeOne(n-d[i]) );
    }
    return dp[n]=1+result;
}
int fbu(int num){
    dp[0]; 
    for(int i=1;i<9;i++) dp[i] = 1;
    
    for(int n=10;n<=num;n++){
        vector<int>d = getDigits(n);
        int result  = INT_MAX;
        for(int i=0;i<d.size();i++){
            result = min(result,dp[n-d[i]]);
        }
        dp[n] = result;
        
    }
   return dp[num];

}
int main(){
    dp.resize(1000005,-1);
    int n;
    cout<<"enter the number ";
    cin>>n;
    cout<<fbu(n);
    return 0;
}