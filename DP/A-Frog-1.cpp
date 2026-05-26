#include<bits/stdc++.h>
#include<vector>
using namespace std;
vector<int>v;
vector<int>dp;
int n;
int f(int i){
    if(i==n-1) return 0;
    if(dp[i]!=-1) return dp[i];
    int ans = INT_MAX;
    if(i+1 < n) ans = abs(v[i]-v[i+1])+ f(i+1);
    if(i+2 < n) ans = min(ans, abs(v[i+2]-v[i]) )+ f(i+2);
    return dp[i] = ans;
}
int main(){
    cin>>n;
    v.resize(n);
    dp.resize(100005,-1);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int ans= f(0);
    cout<<ans<<endl;
    return 0;
}