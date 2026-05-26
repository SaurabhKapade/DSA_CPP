#include<iostream>
#include<string>
using namespace std;
int main()
{
	int num;
	cout<<"enter the number"<<endl;
	cin>>num;
	string num1 = to_string(num);
	cout<<"the no of digits in the given number are "<<num1.size();
	return 0;
}
