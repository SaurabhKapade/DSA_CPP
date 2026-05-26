#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    string s;
    cout<<"Enter the string ";
    cin>>s;
    int count=0;
    int max=0;
    for(int i=0;i<s.size();i++)
    {
        char ch=s[i];
        count = 1;
        for(int j=i+1;j<s.size();j++)
        {
            if(s[i]==s[j])
            {
                count++;
            }
        }
        if(max<count) max=count;
    }
    for(int i=0;i<s.size();i++)
    {
        char ch=s[i];
        count=1;
        for(int j=i+1;j<s.size();j++)
        {
            if(s[i]==s[j])
            {
                count++;
            }
        }
        if(max==count)
        {
            cout<<ch<<" ";
        }
    }
    cout<<max;
    return 0;
}