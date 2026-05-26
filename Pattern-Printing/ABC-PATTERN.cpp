#include<iostream>
using namespace std ; 
int main()
{
	int n=5;
	for(int line=1;line<=n;line++)
	{
		int space = (n-line);
		for( int k=0;k<space;k++)
		{
			cout<<" ";
		}
	
	
		int chars=2*line-1;
		for(int j=0 ; j<chars ; j++)
		{
			cout<<(char)('A'+j);
		}
		cout<<endl;
	
	}
	for(int line=n+1;line<=2*n-1;line++)
	{
		int spaces=(line-n);
		for(int k=0;k<spaces;k++)
		{
			cout<<" ";
		}
		
		int chars = 2*(2*n-line) - 1 ;
		for(int j=0;j<chars;j++)
		{
			cout<<(char)('A'+j);
		}
		cout<<endl;
	}
	
	return 0;
}
