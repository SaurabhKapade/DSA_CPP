#include<iostream>
using namespace std;
int main()
{
	int mat1[2][2];
	int mat2[2][2];
	int ans[2][2];
	
	for(int i=0;i<2;i++)
	{
		for(int j=0;j<2;j++)
		{
			cin>>mat1[i][j];
		}
	}
	
	cout<<"entered matrix is"<<endl;
	
	for(int i=0;i<2;i++)
	{
		for(int j=0;j<2;j++)
		{
			cout<<mat1[i][j]<<" ";
		}
		cout<<endl;
	}
	
	
	cout<<"transpose of matrix is"<<endl;
	
	for(int i=0;i<2;i++)
	{
		for(int j=0;j<2;j++)
		{
			mat2[j][i]=mat1[i][j];
		}
	}
	
	for(int i=0;i<2;i++)
	{
		for(int j=0;j<2;j++)
		{
			cout<<mat2[i][j]<<" ";
		}
		cout<<endl;
	}
	
	cout<<"multiplication of two matrix is "<<endl;
	
	for(int i=0;i<2;i++)
	{
		for(int j=0;j<2;j++)
		{
			for(int k=0;k<2;k++)
			{
				ans[i][j]=ans[i][j]+mat1[i][k]*mat2[k][j];
			}
		}
	}
	
	cout<<"printing mumtiplication matrix"<<endl;
	for(int i=0;i<2;i++)
	{
		for(int j=0;j<2;j++)
		{
			cout<<ans[i][j]<<" ";
		}
		cout<<endl;
	}
	
	return 0;
}
