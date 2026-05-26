#include<iostream>
using namespace std;
int staircount(int n)
{
    if(n<0)return 0;
    if(n==0 )return 1;
    return staircount(n-1)+staircount(n-2)+staircount(n-3);
}
int main()
{
    int n;
    cin>>n;
    cout<<staircount(n)<<endl;
}                                                                                                         
