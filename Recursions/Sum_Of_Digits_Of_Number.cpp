#include<iostream>
using namespace std;
int sum(int n)
{
	if(n<=9 && n>=0) return n;
	return sum(n/10) + (n%10);
}
int main()
{
	cout<<"enter the number"<<endl;
	int n;
	cin>>n;
	int ans=sum(n);
	cout<<ans;
}
