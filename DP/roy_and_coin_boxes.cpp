// Problem
// Roy has N coin boxes numbered from 1 to N.
// Every day he selects two indices [L,R] and adds 1 coin to each coin box starting from L to R (both inclusive).
// He does this for M number of days.

// After M days, Roy has a query: How many coin boxes have atleast X coins.
// He has Q such queries.

// Input:
// First line contains N - number of coin boxes.
// Second line contains M - number of days.
// Each of the next M lines consists of two space separated integers L and R.
// Followed by integer Q - number of queries.
// Each of next Q lines contain a single integer X.

// Output:
// For each query output the result in a new line.

// Constraints:
// 1 ≤ N ≤ 1000000
// 1 ≤ M ≤ 1000000
// 1 ≤ L ≤ R ≤ N
// 1 ≤ Q ≤ 1000000
// 1 ≤ X ≤ N
// 7
// 4
// 1 3
// 2 5
// 1 2
// 5 6
// 4
// 1
// 7
// 4
// 2
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>dp(n+1,0);
    int m;
    cin>>m;
    vector<int>l(n+1,0);
    vector<int>r(n+1,0);
    for(int i=0;i<m;i++){
        int L,R;
        cin>>L>>R;
        l[L]++;
        r[R]++;
    }
    dp[1] = l[1];
    for(int i=2;i<=n;i++){
        dp[i] = l[i]-r[i-1]+dp[i-1];
    }

    vector<int>c(10000007,0);
    for(int i=0;i<=n;i++){
        c[dp[i]]++;
    }
    for(int i=c.size()-2;i>=0;i--){
        c[i] = c[i]+c[i+1];
    }
    int q;
    cin>>q;
    while(q--){
        int num;
        cin>>num;
        cout<<c[num]<<endl;
    }
    return 0;
}