#include<iostream>
#include<vector>
using namespace std;
int main()
{
	int n;
	cout<<"enter the size of the array"<<endl;
	cin>>n;
	vector<int> v(n+1);
	for(int i=1;i<n;i++)
	{
		cin>>v[i];
	}
	
	for(int i=1;i<n;i++)
	{
		v[i]+=v[i-1];
	}
	int q;
	cin>>q;
	
	while(q--)
	{
		int l,r;
		cout<<"enter the range to get sum"<<endl;
		cin>>l>>r;
		int ans=0;
		
		ans=v[r]-v[l-1];
		cout<<ans<<" "<<endl;
	}
	
	return 0;
}
