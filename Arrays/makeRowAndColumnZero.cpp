//#include<iostream>
//#include<vector>
//using namespace std;
//int main()
//{
//	int n,m;
//	cout<<"enter the size of the matrix :->";
//	cin>>n>>m;
//	cout<<endl;
//	cout<<"enter the matrix in non decresing order"<<endl;
//	
//	vector<vector<int> > matrix(m,vector<int> (m));
//	
//	for(int i=0;i<m;i++)
//	{
//		for(int j=0;j<n;j++)
//		{
//			cin>>matrix[i][j];
//		}
//	}
//	
//	cout<<"the entered matrix is:->"<<endl;
//	for(int i=0;i<m;i++)
//	{
//		for(int j=0;j<n;j++)
//		{
//			cout<<matrix[i][j]<<" ";
//		}
//		cout<<endl;
//	}
//	
//	int target;
//	cout<<"enter the element of the matrix to find that element is present in matrix or not"<<endl;
//	cin>>target;
//	cout<<endl;
//	
//	for(int i=0;i<m;i++)
//	{
//		for(int j=0;j<n;j++)
//		{
//			if(matrix[i][j]==target)
//			{
//				cout<<"the element is present in the matrix at"<<" "<<i<<" "<<j<<endl;
//				return 0;
//			}
//		}
//	}
//	cout<<"element dosent exists"<<endl;
//	return 0;
//}
