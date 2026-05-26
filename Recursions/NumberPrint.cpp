#include<iostream>
using namespace std;
void printnum(int n , int i)
{
	if(i>n) return;
	cout<<i<<endl;
	printnum(n,i+1);
	if(i>1) cout<<i-1<<endl;
}
int main()
{
	printnum(8,1);
	return 0;
}
