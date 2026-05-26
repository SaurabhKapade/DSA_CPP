#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	int n,m;
	cout<<"enter the size of the matrix"<<endl;
	cin>>n>>m;
	vector<vector<int> > matrix(n,vector<int> (m));
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			cin>>matrix[i][j];
		}
	}
	
	for(int i=0;i<n;i++)
	{
	    if(i%2!=0)	
	    {
	    	reverse(matrix[i].begin(),matrix[i].end());	
		}
	}
	
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			cout<<matrix[i][j]<<" ";
		}
		cout<<endl;
	}
	
	return 0;
}
