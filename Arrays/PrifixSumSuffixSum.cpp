#include<iostream>
#include<vector>
using namespace std;
bool checksuffixprefix(vector<int> &v)
{
	int totalsum=0;
	for(int i=0;i<v.size();i++)
	{
		totalsum=totalsum+v[i];
	}
	
	int prefix_sum=0;
	
	for(int i=0;i<v.size();i++)
	{
		prefix_sum=prefix_sum+v[i];
		
		int suffix_sum=totalsum-prefix_sum;
		
		if(suffix_sum==prefix_sum)
		{
			return true;
		}
	}
	
	return false;
}
int main()
{
	int n;
	cin>>n;
	vector<int> v;
	for(int i=0;i<n;i++)
	{
		int ele;
		cin>>ele;
		v.push_back(ele);
	}
	cout<<checksuffixprefix(v)<<endl;
	return 0;
}
