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
//	checking the duplicate of element
//    int largestele=arr[indexoflargestele];
//    for(int i=0;i<size;i++)
//    {
//    	if(arr[i]==largestele)
//    	{
//    		arr[i]=-1;
//		}
//	}
//	int secondmaxele = largElementIndex(arr,size);
//	cout<<arr[secondmaxele]<<endl;
	cout<<indexoflargestele;
	return 0;
}
