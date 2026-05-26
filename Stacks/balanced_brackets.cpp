#include<iostream>
#include<stack>
using namespace std;
bool check(string s)
{
    if(s.length()%2!=0) return false;
    stack<char>st;
    for(int i=0;i<s.length();i++){
        if(s[i]=='(') st.push('(');
        else{
            if(st.size()==0) return false;
            else st.pop();
        }
    }
    if(st.size()==0) return true;
    else return false;
}
int main()
{
    string s ="()()";
    // cout<<"enter the string of paranthesis ";
    // cin>>s;
    cout<<check(s);
}