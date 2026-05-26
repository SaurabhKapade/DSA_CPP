#include<iostream>
#include<string>
#include<sstream>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    string str="hellow hii hellow ";
    stringstream ss(str);
    string temp;
    vector<string> line;
    while(ss>>temp)
    {
        line.push_back(temp);
    }
    sort(line.begin(),line.end());
    int count=1;
    int maxcount=1;
    for(int i=1;i<line.size();i++)
    {
        string ch=line[i];
        if(line[i]==line[i-1])
        {
            count++;
        }
        else
        {
            count=1;
        }
        if(maxcount<count)
        {
            maxcount=count;
        }
    }

    for(int i=1;i<line.size();i++)
    {
        string s=line[i];
        if(line[i]==line[i-1])
        {
            count++;
        }
        else
        {
            count=1;
        }
        if(maxcount==count)
        {
            cout<<maxcount<<" "<<s<<endl;
        }
    }
    return 0;

}