#include<iostream>
using namespace std;
int main()
{
    int size;
    cout<<"enter the size of the array ";
    cin>>size;
    int arr[size];
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }
    for(int i=1;i<=size-1;i++)
    {
        int j=i;
        while(j>=1 && arr[j]<arr[j-1])
        {
            swap(arr[j],arr[j-1]);
            j--;
        }
    }

    int small=0;
    for(int i=0;i<size;i++)
    {
        small=small*10+arr[i];
    }
    
    cout<<small<<endl;
    for(int i=size-1;i>=1;i--)
    {
        if(arr[i]!=arr[i-1])
        {
            swap(arr[i],arr[i-1]);
            break;
        }
    }

    int small2=0;
    for(int i=0;i<size;i++)
    {
        small2=small2*10+arr[i];
    }

    cout<<small2<<endl;

    cout<<"the sum is "<<small+small2;

    return 0;
}