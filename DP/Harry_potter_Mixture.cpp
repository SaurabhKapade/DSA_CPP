#include<iostream>
#include<climits>
#include<vector>
using namespace std;
#define ll long long int
vector<vector<int>> dp(105,vector<int>(105,-1));
ll g(vector<int> &colors,int i,int j){
    ll result=0;
    for(int m=i;m<=j;m++){
        result = (result%100 + colors[m]%100) % 100;
    }
    return result;
}
ll f(vector<int>&colors, int i,int j){
    if(i==j) return dp[i][j]=0;
    if(dp[i][j]!= -1) return dp[i][j];
    ll ans = INT_MAX;
    
    for(int k=i;k<j;k++){
        ans  = min(ans,f(colors,i,k)+f(colors,k+1,j)+g(colors,i,k)*g(colors,k+1,j));
    }
    dp[i][j] = ans;
    return dp[i][j];
}
int main(){
    int n;
    while(cin>>n){
        vector<int> colors(n);
        for(int i=0;i<n;i++){
            cin>>colors[i];
        }
       dp.assign(105,vector<int>(105,-1));
        cout<<f(colors,0,colors.size()-1);
        colors.clear();
    }
    return 0;
}