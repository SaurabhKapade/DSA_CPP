#include<iostream>
#include<unordered_map>
using namespace std;
int main()
{
    unordered_map<string,int> m;
    pair<string,int>p1;
    p1.first="shaktiman"; //1st way
    p1.second=35;
    m.insert(p1);

    m["gangadhar"]=45; //2nd way

    for(auto ele:m){
        cout<<ele.first<<" "<<ele.second<<endl;
    }
    return 0;
}