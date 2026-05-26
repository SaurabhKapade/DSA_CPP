#include<iostream>
using namespace std;
int main()
{
	int array[]={3,4,5,7,1};   
	int Tsum=5;     // Tsum == Target Sum
	int pairs = 0;
	for(int i=0 ; i<=4 ; i++)
	{
		for(int j=i+1 ; j<=4 ; j++)
		{
			if(array[i] + array[j] == Tsum)
			{
				pairs++;
			    cout<<"the index number of the pairs are :"<<i<<","<<j<<endl;
			}
		}
	} 
	cout<<"the pairs are :"<<pairs<<endl;
	
	return 0;
}
