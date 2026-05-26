#include<iostream>
#include<string>
#include<sstream> //stringstream
using namespace std;
int main()
{
    string s="This code is the implementation of the stringstream class";
    stringstream  str(s);
    int count=0;
    string temp;
    while(str>>temp)
    {
        count++;
        cout<<temp<<endl;
    }
    cout<<count;
    return 0;
}