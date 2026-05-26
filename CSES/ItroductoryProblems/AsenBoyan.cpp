#include<iostream>
#include<vector>
using namespace std;
vector<int>dp(1000000,-1);
int main(){
    int k,l,n;
    cin>>k>>l>>n;
    
    dp[1]=1;
    dp[k]=1;
    dp[l]=1;
    for(long long int i=2;i<dp.size();i++){
        if(i==k || i==l) continue;
        dp[i] = !(dp[i-1] &&( (i-k>=1) ? dp[i-k]:1 ) && ((i-l>=1) ? dp[i-l]:1 ));
    }
    for(int i=0;i<n;i++){
        int num;
        cin>>num;
        if(dp[num]==1)cout<<"A";
        else cout<<"B";
    }
    return 0;
}