#include<iostream>
#include<vector>
using namespace std;
void printspiralmatrix(vector<vector<int> > &matrix)
{
	int left=0;
	int right=matrix[0].size()-1;
	int top=0;
	int bottom=matrix.size()-1;
	int direction=0;
	
	while(left<=right && top<=bottom)
	{
		//for left to right direction
		if(direction==0)
		{
			for(int col=left;col<=right;col++)
			{
				cout<<matrix[top][col]<<" ";
			}
			top++;
		}
		
		//for top to bottom direction
		else if(direction ==1)
		{
			for(int row=top;row<=bottom;row++)
			{
				cout<<matrix[row][right]<<" ";
			}
			right--;
		}
		
		//for righ to left
		else if(direction==2)
		{
			for(int col=right;col>=left;col--)
			{
				cout<<matrix[bottom][col]<<" ";
			}
			bottom--;
		}
		
		//for bottom to top
		else
		{
			for(int row=bottom;row>=top;row--)
			{
				cout<<matrix[row][left]<<" ";
			}
			left++;
		}
		
		direction=(direction+1)%4;
	}
	
	
}
int main()
{
	int m,n;
	cout<<"enter the size of the matrix"<<endl;
	cin>>m>>n;
	vector<vector<int> > matrix(m,vector<int> (n));

	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			cin>>matrix[i][j];
		}
	}
	
	printspiralmatrix(matrix);

	return 0;
}
