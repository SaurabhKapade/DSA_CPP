#include<iostream>
using namespace std;
int sum(int b)
{
	int a=b;
	int total = 0;
	while(a>0)
	{
		total=total+a;
		a--;
	}
	return total;
}
int main()
{
	
	int ans[5];
	int arr[5]={5,4,3,2,1};
	
	for(int i=0;i<5;i++)
	{
	   ans[i]=sum(arr[i]);
	   cout<<ans[i]<<" ";	
	}
	
	for(int i=0;i<5;i++)
	{
		cout<<ans[i]<<" ";
	} 
	return 0;
}
