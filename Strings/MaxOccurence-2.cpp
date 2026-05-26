#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{
    
    /*This code is give correct output when the we input a string in lowercase lettters because we created a dummy
    array for a-z albhaber occurence. We are performing operation on the ascii value of the each charachter of the
    string */

    string s;
    cout<<"Enter the string  ";
    cin>>s;
    vector<int>arr(26,0);
    for(int i=0;i<s.size();i++)
    {
        char ch=s[i];
        int ascii=(int)ch;
        arr[ascii-97]++;
    }
    int max=0;
    for(int i=0;i<26;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    for(int i=0;i<26;i++)
    {
        if(arr[i]==max)
        {
            int ascii=i+97;
            char ch=(char)ascii;
            cout<<ch<<" "<<max;
        }
    }
    return 0;
}