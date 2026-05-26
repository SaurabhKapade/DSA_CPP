#include<iostream>
#include<vector>
using namespace std;
int main()
{
	// find the last occurence of number in given array
	vector<int> v(6);
	for(int i=0;i<v.size();i++)
	{
		cin>>v[i];
	}
	
	cout<<"enter x";
	int x;
	cin>>x;
	
	int occ = -1;
//	for(int i=0;i<v.size();i++)
//	{
//		if(v[i]==x)
//		{
//			occ=i;
//		}
//	}
//	cout<<occ<<" ";
	
// this is more optimize solution than 1st loop because we starting this loop from ending to starting
	for(int i=v.size()-1;i>=0;i--)
	{
		if(v[i]==x)
		{
			occ=i;
			break;
		}
	}
	cout<<occ<<" ";
	return 0;
}
