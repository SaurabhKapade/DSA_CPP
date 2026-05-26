#include<iostream>
#include<string>
using namespace std;
int main()
{
	int count=0;
	char name[8];
	cin>>name;
	int i=0;
	while(name[i]!='\0')
	{
		if(name[i]=='a' || name[i]=='e' || name[i]=='i' || name[i]=='o' || name[i]=='u')
		{
			count++;
		}
		i++;
	}
	cout<<count;
}
