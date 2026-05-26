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

    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;

}

