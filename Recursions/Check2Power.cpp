#include<iostream>
using namespace std;
bool pow(int n)
{
	if(n==1) return true;
	if(n%2 != 0) return false;
	return pow(n/2);
}
int main()
{
	if(pow(36)) cout<<"true";
	else cout<<"false";
	return 0;
}
