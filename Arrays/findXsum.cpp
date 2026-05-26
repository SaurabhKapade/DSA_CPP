#include<iostream>
using namespace std;
int main()
{
	//this code is provide correct output when array is given in ascending order
	int arr[5]={-1,0,2,3,4};
	int size=5;
	int x=7;
	int i=0;
	int j=4;
	while(i<j)
	{
		if(arr[i]+arr[j]==x)
		{
			cout<<"YES"<<endl;
			break;
		}
		
		if(arr[i]+arr[j]<x)
		{
			i++;
		}
		if(arr[i]+arr[j]>x)
		{
			j--;
		}
	}
	if(arr[i]+arr[j]!=x)
		{
			cout<<"NO"<<endl;
		}
	cout<<"end of code";
	return 0;
}
