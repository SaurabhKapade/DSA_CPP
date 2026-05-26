#include<iostream>
#include<vector>
using namespace std;
int main()
{
	vector<int> v;
	v.push_back (22);
	v.push_back (23);
	for(int i=0;i<v.size();i++){
		cout<<v[i]<<" ";
	}
	cout<<"\nvector using insert function";
	v.insert(v.begin()+2,45);
	for(int i=0;i<v.size();i++){
		cout<<"\n"<<v[i]<<" ";
	}
	cout<<"\nvector using pop_back function";
	v.pop_back( );
	for(int i=0;i<v.size();i++){
		cout<<"\n"<<v[i]<<" ";
	}
	cout<<"\nvector using erase function";
	v.push_back(46);
	v.insert(v.begin()+2,98);
	v.erase(v.begin()+1);
	for(int i=0;i<v.size();i++){
		cout<<"\n"<<v[i]<<" ";
	}
	cout<<"\nsize is :->"<<v.size();
	cout<<"\ncapacity is :->"<<v.capacity();
	return 0;
}
