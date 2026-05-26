#include<iostream>
#include<vector>
using namespace std;
int printindex(vector<int> &nums,int currentele,int size,int x)
{
	if(currentele==size){
		return -1;
	}
	if(nums[currentele]==x){
		return currentele;
	}
	printindex(nums,currentele+1,size,x);
}
int main()
{
	int n;
	cout<<"enter the size of the given vector";
	cin>>n;
	vector<int>nums (n);
	for(int i=0;i<n;i++)
	{
		cin>>nums[i];
	}
	
	cout<<"enter the element to find the index of the given number"<<endl;
	int x;
	cin>>x;
	cout<<printindex(nums,0,n,x);
	return 0;
}
