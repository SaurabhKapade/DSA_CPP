#include<iostream>
#include<vector>
using namespace std;
void printele(vector<int> &nums,int currentele, int n)
{
	if(currentele==n){
		return;
	}
	printele(nums,currentele+1,n);
	cout<<nums[currentele]<<endl;
}
int main()
{
	cout<<"enter the size of the array"<<" ";
	int  n;
	cin>>n;
	vector<int> nums(n);
	for(int i=0;i<n;i++)
	{
		cin>>nums[i];
	}
	
	printele(nums,0,n);
	return 0;
}
