#include<iostream>
using namespace std;
int pow(int n,int m)
{
	if(m==0)return 1;
	return n*pow(n,m-1);
}
int main()
{
	cout<<"enter the two number"<<endl;
	int n,m;
	cin>>n>>m;
	int ans=pow(n,m);
	cout<<ans;
	return 0;
}

// this function is an alternate of the upper function because 
// if 2 raised to 16 is given then the function takes 16 calls
// and this function take less calls .
// ex:-> 2 raised to power 16  then 2 raised to 16%2=8 ,8%2=4 ,4%2=2 ,2%2=1.
// this code takes only 4 calls (difference of 12 calls)[]


// int pow(nt n,int m)
// {
// 	if(m==0) return 1;
// 	if(m==1) return n;
// 	int ans;
// 	if(m%2==0)
// 	{
// 		ans=pow(n,m%2);
// 		return ans*ans;
// 	}
// 	else{
// 		ans=pow(n,m%2);
// 		return ans*ans*n;
// 	}
// }
