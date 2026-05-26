#include<iostream>
#include<vector>
using namespace std;
void SortOddEven(vector<int> &v)
{
	int left_ptr=0;
	int right_ptr=v.size()-1;
	while(left_ptr<right_ptr)
	{
		if(v[left_ptr] % 2 !=0 && v[right_ptr] % 2 == 0)
		{
           swap(v[left_ptr],v[right_ptr]);
			left_ptr++;
			right_ptr--;
			
		}
		if(v[left_ptr] %2 == 0)
		{
			left_ptr++;
		}
		if(v[right_ptr] %2 !=0)
		{
			right_ptr--;
		}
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
	
	SortOddEven(v);
	
	for(int i=0;i<v.size();i++)
	{
		cout<<v[i]<<" ";
	}
	return 0;
}
