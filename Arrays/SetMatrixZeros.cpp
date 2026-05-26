#include<iostream>
#include<vector>
using namespace std;

int main()
{
	int n,m;
	cout<<"enter the size of the matrix :-> "<<endl;
	cin>>n>>m;
	vector<vector<int> > matrix(n,vector<int> (m) );
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			cin>>matrix[i][j];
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
	cout<<"Modified matrix is "<<endl;
	vector<vector<int> > ans(n,vector<int> (m) );
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			if(matrix[i][j]==0)
			{
				for(int i=0;i<n;i++)
				{
					ans[i][j]=0;
				}
				for(int i=0;i<m;i++)
				{
					ans[i][j]=0;
				}
			}
			else
			{
				if(ans[i][j]==0)
			   {
				   continue;
			   }
			    else
			   {
				   ans[i][j]=matrix[i][j];
			   }
			}
			
		}
	}

	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			cout<<ans[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
