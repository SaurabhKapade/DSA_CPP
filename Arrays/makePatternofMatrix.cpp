#include<iostream>
#include<vector>
using namespace std;
int main()
{
    cout<<"enter the size of the matrix"<<endl;
    int n,m;
    cin>>n>>m;
	cout<<endl;
    vector<vector<int> > matrix (n,vector<int>(m));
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
	cout<<"printing pattern matrix"<<endl;
	for(int i=0;i<n;i++)
    {
    	for(int k=0;k<i;k++)
    	{
    		cout<<" "<<" ";
		}
    	for(int j=i;j<m;j++)
    	{
    		cout<<matrix[i][j]<<" ";
		}
		cout<<endl;
	}

}
