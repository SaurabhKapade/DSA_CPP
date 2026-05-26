#include<iostream>
using namespace std;
int main()
{
    int arr[16]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
    for(int i=0;i<16;i++)
    {
    	arr[i]=arr[i]+arr[i-1];
    	cout<<arr[i]<<" ";
	}

	return 0;
}
