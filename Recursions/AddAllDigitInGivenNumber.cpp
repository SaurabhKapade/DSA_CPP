#include<iostream>
using namespace std;
int makesum(int n)
{
	if(n<10) return n;
	int digit=n%10;
    return digit+makesum(n/10);
}
int main()
{
	int num;
	cin>>num;
	cout<<makesum(num);
	return 0;
}
