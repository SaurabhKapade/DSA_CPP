#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int maximumOnesrow (vector<vector<int> >v)
{
    int maxones=INT_MIN;
    int maxonerow=-1;                     
    int column=v[0].size();               
    for(int i=0;i<v.size();i++)
    {
    	for(int j=0;j<v[i].size();j++) 
    	{
    		if(v[i][j]==1)
    		{
    			int numberofones = column-j;
    			if(numberofones > maxones)
    			{
    				maxones=numberofones;
    				maxonerow=i;
				}
			}
		}
	}
	return maxonerow;
}
int main()
{
	cout<<"enter the size of the matrix"<<endl;
	int n,m;
	cin>>n>>m;
	vector<vector<int> > vec(n , vector<int>(m));
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			cin>>vec[i][j];
		}
	}
	
	int res=maximumOnesrow(vec);
	cout<<"most ones in "<< res <<" row"<<endl;
	return 0;
}
