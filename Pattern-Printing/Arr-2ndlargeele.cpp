#include<iostream>
using namespace std;
int largElementIndex(int arr[], int size)
{
	int max=INT_MIN;
	int secondmax=INT_MIN;
	int max_index=0;
	for(int i=0;i<size;i++)
	{
		if(arr[i]>max)
		{
			max=arr[i];
			max_index=i;
		}
	}
	for(int i=0;i<size;i++)
	{
		if(arr[i]>secondmax && arr[i] != max)
		{
			secondmax=arr[i];
		}
	}
	return secondmax;
}
int main()
{
	int arr[]={1,3,4,6,6,10};
	int size=6;
	int indexoflargestele = largElementIndex(arr,size);
	cout<<indexoflargestele;
	return 0;
}
