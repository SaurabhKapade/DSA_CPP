#include<iostream>
using namespace std;
int main()
{
	int array[]={2,1,2,3,4,3,6,4,6};
	int size=9;
	
	for(int i=0;i<size;i++)
	{
		for(int j=i+1;j<size;j++)
		{
			if(array[i] == array[j])
			{
				array[i] = array[j] = 0;
			}
		}
	}
	for(int i=0;i<size;i++)
	{
		if(array[i]!=0)
		{
			cout<<array[i]<<endl;
		}
	}
	
	return 0;
}
