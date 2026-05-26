#include<bits/stdc++.h>
using namespace std;
vector<int>v;
long long sum [405][405];
long long dp[405][405];
long long f(int i,int j){
    if(i==j)return 0;
    if(dp[i][j]!=-1) return dp[i][j];
    long long cost = LLONG_MAX;
    for(int k = i;k < j;k++){
       cost = min(cost, f(i,k) + f(k+1,j) + sum[i][j]);
    }
    return dp[i][j] =  cost;
}
int main(){
    int n;
    cin>>n;
    v.resize(n);
    memset(sum,0,sizeof(sum));
    memset(dp,-1,sizeof(dp));
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    for(int i=0;i<n;i++){
        sum[i][i] = v[i];
        for(int j = i;j<n;j++){
            sum[i][j] = v[j] + ((i==j) ? 0 : sum[i][j-1]);
        }
    }
    long long ans = f(0,n-1);
    cout<<ans<<endl;
    return 0;
}