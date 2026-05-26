#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    /*   the sorting of the string is not depend on the alplhabet,it is depend on the ASCII value of the alphabet
    Ex:- The string Name is sorted as Naem not in aemN because the ASCII value of N is smaller than other alphabet 
    present in the string  */

    string str;
    cout<<"enter a string ";
    cin>>str;
    sort(str.begin(),str.end());
    cout<<str;
    return 0;
}