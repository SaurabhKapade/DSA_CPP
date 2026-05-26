#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    string s ,str;
    cout<<"enter the string ";
    cin>>s;
    str=s;
    reverse(str.begin(),str.end());
    s=s+str;
    cout<<s;
    return 0;
}