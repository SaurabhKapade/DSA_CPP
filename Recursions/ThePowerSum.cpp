#include <bits/stdc++.h>
using namespace std;
int result;
void f(int x,int n,int i){
    int p = (int)pow(i,n);
    if(x==0){
        result++;
        return;
    }
    if(i*i > x) return;
    if(x < 0) return;

    f(x-p,n,i+1);
    f(x,n,i+1);

}
int powerSum(int x,int n){
    f(x,n,1);
    return result;
}
int main(){
    result = 0;
    int x , n;
    cin>>x>>n;
    cout<<powerSum(x,n);
}