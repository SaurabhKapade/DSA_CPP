#include<iostream>
#include<climits>
using namespace std;
int main()
{
    cout<<"enter the size of the array"<<endl;
    int size;
    cin>>size;
    int arr[size];
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }

    for(int i=0;i<size-1;i++)
    {
        int min=INT_MAX;
        int mindex=-1;
        
        //minimum index calculation 
        for(int j=i;j<size;j++)
        {
            if(arr[j]<min)
            {
                min=arr[j];
                mindex=j;
            }
        }
        swap(arr[i],arr[mindex]);
    }

    for(int ele : arr)
    {
         cout<<ele<<" ";
    }

    return 0;
}