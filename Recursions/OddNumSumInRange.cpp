#include<iostream>
using namespace std;
void oddsum(int a , int b , int &sum)
{
	if(a>b) return ;
	if(a==b)
	{
		if(a%2!=0)
		{
			sum=sum+a;
		}
	
	}
	if(a%2==0)
	{
		oddsum(a+1,b,sum);
	}
	else
	{
		sum=sum+a;
		oddsum(a+2,b,sum);
	}
}
int main()
{
	int sum =0;
	oddsum(1,10,sum);
	cout<<sum;
	return 0;
}
