#include<iostream>
#include<vector>
using namespace std;

vector<vector<int> > pascaltriangle(int n)
{
	vector<vector<int> > pascal(n);
	for(int i=0;i<n;i++)
	{
		pascal[i].resize(i+1);
		
		for(int j=0;j<i+1;j++)
		{
			if(j==0 || j==i)
			{
				pascal[i][j]=1;
			}
			
			else
			{
				pascal[i][j]=pascal[i-1][j] + pascal[i-1][j-1];
			}
			
		}
	}
	return pascal;
}


int main()
{
	int n;
	cout<<"enter the size of the pascal triangle :->";
	cin>>n;
	cout<<endl;
	vector<vector<int> >ans;
	ans = pascaltriangle(n);
	
	for(int i=0;i<ans.size();i++)
	{
		int spaces = n-i;
		for(int k=0;k<spaces;k++)
		{
			cout<<" ";
		}
		
		
		for(int j=0;j<ans[i].size();j++)
		{
			cout<<ans[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}

