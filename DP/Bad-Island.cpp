#include<iostream>
#include<cstring>
using namespace std;
long double dp[101][101][101];

double fr(int r,int s,int p){
    if(r==0 or s==0) return 0.0;
    if(p==0) return 1.0;
    if(dp[r][s][p]> -0.9) return dp[r][s][p];
    long double total = r*s + s*p + p*r;
    long double result = 0;

    result += fr(r-1,s,p) * ((r*p)/total);
    result += fr(r,s-1,p) * ((r*s)/total);
    result += fr(r,s,p-1) * ((s*p)/total);

    return dp[r][s][p] = result;
}
double fs(int r,int s,int p){
    if(p==0 or s==0) return 0.0;
    if(r==0) return 1.0;
    if(dp[r][s][p]> -0.9) return dp[r][s][p];
    long double total = r*s + s*p + p*r;
    long double result = 0;

    result += fs(r-1,s,p) * ((r*p)/total);
    result += fs(r,s-1,p) * ((r*s)/total);
    result += fs(r,s,p-1) * ((s*p)/total);

    return dp[r][s][p] = result;
}
double fp(int r,int s,int p){
    if(r==0 or p==0) return 0.0;
    if(s==0) return 1.0;
    if(dp[r][s][p]> -0.9) return dp[r][s][p];
    long double total = r*s + s*p + p*r;
    long double result = 0;

    result += fp(r-1,s,p) * ((r*p)/total);
    result += fp(r,s-1,p) * ((r*s)/total);
    result += fp(r,s,p-1) * ((s*p)/total);

    return dp[r][s][p] = result;
}
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    memset(dp,-1,sizeof dp);
    long double r = fr(a,b,c);
    memset(dp,-1,sizeof dp);
    long double s = fs(a,b,c);
    memset(dp,-1,sizeof dp);
    long double p = fp(a,b,c);
    cout<<r<<" "<<s<<" "<<p;
    return 0;
}