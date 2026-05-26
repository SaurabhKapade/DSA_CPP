#include<iostream>
#include<vector>
using namespace std;
void SortZeroAndOne(vector<int> &v)
{
   int left_ptr =0;
   int right_ptr=v.size()-1;
   
   while(left_ptr < right_ptr)
   {
   	 if(v[left_ptr]==1 && v[right_ptr]==0)
   	 {
   	 	v[left_ptr]=0;
   	 	v[right_ptr]=1;
   	 	left_ptr++;
   	 	right_ptr--;
   	 	
	 }
	 
	 if(v[left_ptr]==0)
	 {
	 	left_ptr++;
	 }
	 
	 if(v[right_ptr]==1)
	 {
	 	right_ptr--;
	 }
   }
   	
}

int main()
{
	vector<int>v;
	int n; 
	cin>>n;
	for(int i=0;i<n;i++)
	{
		int n;
		cin>>n;
		v.push_back(n);
	}
	
	SortZeroAndOne(v);
	cout<<"the sorted array is :"<<endl;
	for(int i=0;i<v.size();i++)
	{
		cout<<v[i]<<" ";
	}
	
	return 0;
}
