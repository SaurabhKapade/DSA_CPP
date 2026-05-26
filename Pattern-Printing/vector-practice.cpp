#include<iostream>
#include<vector>
using namespace std;
int main()
{
	vector<int> v;
	v.push_back(56);
	v.push_back(475);
	cout<<v.size();
	for(int i=0;i<v.size();i++)
	{
		cout<<"\n"<<v[i];
	}
	return 0;
}
