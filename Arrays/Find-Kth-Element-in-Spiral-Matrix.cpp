#include<iostream>
#include<vector>
using namespace std;
int main()
{
	int n,m;
	cin>>n>>m;
	vector<vector<int> > matrix(n,vector<int> (m));
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			cin>>matrix[i][j];
		}
	}
	
	int left=0;
	int right=m-1;
	int top=0;
	int bottom =n-1;
	int direction=0;
	int k;
	cin>>k;
	while(top <= bottom && left <= bottom)
	{
		if(direction==0)
		{
			for(int i=left;i<right;i++)
			{
				k--;
				if(k==0)
				{
					cout<<matrix[top][i];
				}
			}
			top++;
		}
		else if(direction==1)
		{
			for(int i=top;i<bottom;i++)
			{
				k--;
				if(k==0)
				{
					cout<<matrix[i][right];
				}
				right--;
			}
		}
		else if(direction==2)
		{
			for(int i=right;i>=bottom;i--)
			{
				k--;
				if(k==0)
				{
					cout<<matrix[bottom][i];
				}
			}
			bottom--;
		}
		else
		{
			for(int i=bottom;i>=top;i--)
			{
				k--;
				if(k==0)
				{
					cout<<matrix[i][left];
				}
			}
			left++;
		}
		direction=(direction+1)%4;
	}
	return 0;
}
