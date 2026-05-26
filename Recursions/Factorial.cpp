#include<iostream>
using namespace std;
int factorial(int n)
{
	int ans;
	if(n==0) return 0;
	if(n==1)
	{
		return 1;
	}
	else
	{
		 ans=n*factorial(n-1);
	}
	return ans;
}
int main()
{
	int n;
	cin>>n;
	int ans = factorial(n);
	cout<<endl;
	cout<<ans;
	return 0;
}
