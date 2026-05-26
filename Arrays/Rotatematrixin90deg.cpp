#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	int n;
	cout<<"Enter number of rows of the matrix :->";
	cin>>n;
	cout<<endl;
	vector<vector<int> > v(n,vector<int> (n));
	
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			cin>>v[i][j];
		}
	}
	
	cout<<endl;
	
	cout<<"The 90 degree rotated matrix is"<<endl;
	
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<i;j++)
		{
			swap(v[i][j] , v[j][i]);
		}
	}
	
	for(int i=0;i<n;i++)
	{
	    reverse (v[i].begin() , v[i].end());
	}
	
	
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			cout<<v[i][j]<<" ";
		}
		cout<<endl;
	}
	
	
}
