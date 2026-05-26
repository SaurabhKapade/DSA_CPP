#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    /*In this code we performing < or > operations on the ASCII values of the character so we taken max1 and max2 
    as ! because the ASCII value of the exclamation mark is less than all character present in out string */
    
    string str="29476899";
    // char max1='!';
    // char max2='!';
    // for(int i=0;i<str.size();i++)
    // {
    //     if(max1<str[i])
    //     {
    //         max1=str[i];
    //     }
    //     else if(max2<str[i] && str[i]!=max1)
    //     {
    //          max2=str[i];
    //     }
    // }
    // cout<<"max-1 is "<<max1<<endl;
    // cout<<"max-2 is "<<max2;
    
    sort(str.begin(),str.end());
    
    for(int i=0;i<str.size();i++)
    {
        for(int j=i+1;j<str.size();j++)
        {

          (str[i]==str[j])?0:1;

            
        }
    }
    sort(str.begin(),str.end());
    cout<<str[str.size()-2];
    return 0;

}