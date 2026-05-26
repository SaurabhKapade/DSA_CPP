#include<iostream>
#include<vector>
using namespace std;
void SortedSquareArray(vector<int> &v)
{
	for(int i=0;i<v.size();i++)
	{
		v[i]=v[i]*v[i];
	}
}
int main()
{
	vector<int> v;
	int n;
	cin>>n;
	for(int i=0;i<n;i++)
	{
		int n;
		cin>>n;
		v.push_back(n);
	}
	
	SortedSquareArray(v);
	for(int i=0;i<v.size();i++)
	{
		cout<<v[i]<<" ";
	}
	return 0;
}
