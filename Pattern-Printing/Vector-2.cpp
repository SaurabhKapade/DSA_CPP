#include<iostream>
#include<vector>
using namespace std;
int main()
{
	// this is the way to give size to our vector vector<int> v(5);
	vector<int> v;
	
	//for loop in vector
	for(int i=0;i<5;i++)
	{
		int element;
		cin>>element;
		v.push_back(element);
		
		// if we give size to our vector the method to take input is  cin>>n[i];
		
	}
	
	v.insert(v.begin()+2,36);
	v.erase(v.begin()+3);
	
//printing elemets of vector using for loop
//	for(int i=0;i<v.size();i++)
//	{
//		cout<<v[i]<<" ";
//	}

//printing elemets of vector using while loop
	int i=0;
	while(i<v.size())
	{
		cout<<v[i]<<" ";
		i++;
	}
	
	return 0;
}
