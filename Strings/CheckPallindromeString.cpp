#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
	string name;
	cin>>name;
	string newstring=name;
	reverse(newstring.begin(),newstring.end());
	if(name==newstring)
	{
		cout<<"string is pallindrome";
	}
	else
	{
		cout<<"string is not pallindrome";
	}
	return 0;

}
