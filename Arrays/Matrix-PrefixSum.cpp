//#include<iostream>
//#include<vector>
//using namespace std;
//int RunningMatrixSum(vector<vector<int> >&matrix,int n,int m)
//{
//	for(int i=0;i<m;i++)
//	{
//		for(int j=1;j<=n;j++)
//		{
//			matrix[i][j]=matrix[i][j]+matrix[i][j-1];
//		}
//	}
//	
//	int l1,r1,l2,r2;
//	cout<<"enter the coordinates of the square in matrix"<<endl;
//	cin>>l1>>r1>>l2>>r2;
//	cout<<endl;
//	int sum=0;
//	for(int i=l1;i<=l2;i++)
//	{
//		if(r1==0)
//		{
//			sum=sum+matrix[i][r2];
//		}
//		else
//		{
//			sum=sum+matrix[i][r2]-matrix[i][r1-1];
//		}
//	}
//	return sum;
//}
//
//int main()
//{
//	int n,m;
//	cout<<"enter the size of the matrix"<<endl;
//	cin>>m>>n;
//	vector<vector<int> >matrix(m,vector<int>(n));
//	for(int i=0;i<m;i++)
//	{
//		for(int j=0;j<n;j++)
//		{
//			cin>>matrix[i][j];
//		}
//	}
//	
//	cout<<"the entered matrix is"<<endl;
//	
//	for(int i=0;i<m;i++)
//	{
//		for(int j=0;j<n;j++)
//		{
//			cout<<matrix[i][j]<<" ";
//		}
//		cout<<endl;
//	}
//	
//	
//	int ans=RunningMatrixSum(matrix,n,m);
//	cout<<ans<<" ";
//}










#include<iostream>
#include<vector>
using namespace std;
void RunningMatrixSum(vector<vector<int> >&matrix,int n,int m)
{
	for(int i=0;i<m;i++)
	{
		for(int j=1;j<=n;j++)
		{
			matrix[i][j]=matrix[i][j]+matrix[i][j-1];
		}
	}
//	 cout<<"the row wise sum is :->"<<endl;
//	 
//	for(int i=0;i<m;i++)
//	{
//		for(int j=0;j<n;j++)
//		{
//			cout<<matrix[i][j]<<" ";
//		}
//		cout<<endl;
//	}
	
      //cout<<"now column wise addition is :->"<<endl;
	
	for(int i=1;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			matrix[i][j]=matrix[i][j]+matrix[i-1][j];
		}
	}
	
	
//	for(int i=0;i<m;i++)
//	{
//		for(int j=0;j<n;j++)
//		{
//			cout<<matrix[i][j]<<" ";
//		}
//		cout<<endl;
//	}	
	
	cout<<"enter the coordinates of submatrix"<<endl;
	int l1,r1,l2,r2;
	cin>>l1>>r1>>l2>>r2;
	cout<<endl;
	int sum=0;
	if(r1!=0)
	{
		sum=matrix[l2][r2]-matrix[l1-1][r2]-matrix[l2][r1-1]+matrix[l1-1][r1-1];
	    cout<<sum<<endl;
	}
    else
    {
    	sum=matrix[l2][r2];
    	cout<<sum;
	}
	
}

int main()
{
	int n,m;
	cout<<"enter the size of the matrix"<<endl;
	cin>>m>>n;
	vector<vector<int> >matrix(m,vector<int>(n));
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			cin>>matrix[i][j];
		}
	}
	
	cout<<"the entered matrix is"<<endl;
	
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			cout<<matrix[i][j]<<" ";
		}
		cout<<endl;
	}
	
	
	RunningMatrixSum(matrix,n,m);
	return 0;
}
