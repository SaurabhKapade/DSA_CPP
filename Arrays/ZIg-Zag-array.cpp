#include<iostream>
using namespace std;
int main()
{
	int arr[]={4,3,7,8,6,2,1};  // task is to print array in [ 3 < 7 > 4 < 8 > 2 < 6 > 1 ]  this order
	int n=7;
//	int flag=1;
	for(int i=0;i<n-1;i++)
	{
//		if(flag==1)
	    if(i%2==0)
		{
			if(arr[i]>arr[i+1])
			{
				swap(arr[i],arr[i+1]);
			}
//			flag=0;
		}
		else
		{
			if(arr[i]<arr[i+1])
			{
				swap(arr[i],arr[i+1]);
			}
//			flag=1;
		}
	}
	for(int i=0;i<n;i++)
	{
		cout<<arr[i]<<" ";
	}
	return 0;
	// we have two approaches to solve the que 
	// 1:-> we have to declare a variable flag with the initial value 1 and replacd the value with 0 or 1 in each iteration
	//      so we can perform any one comparison either greater than or either less than.
	
	// 2:-> we have to check the index of the value is even or not in  if even then  our code check greater than operation 
	//      and if the index is odd then our code check less than operation.
}

