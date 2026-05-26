#include<iostream>
#include<vector>
using namespace std;
int main()
{
	int m,n;
	cout<<"enter the size of the matrix:-> ";
	cin>>m>>n; 
	vector<vector<int> >matrix(m,vector<int>(m));
	
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			cin>>matrix[i][j];
		}
	}
	
	cout<<"the matrix entered by you is"<<endl;
	
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			cout<<matrix[i][j]<<" ";
		}
		cout<<endl;
	}
	
	cout<<"Row wise summation of the matrix is:->"<<endl;
	
	for(int i=1;i<=m;i++)
	{
		for(int j=0;j<n;j++)
		{
			matrix[i][j]+=matrix[i-1][j];
		}
	}
	
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			cout<<matrix[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
