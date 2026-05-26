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
    int target;
    cout<<"enter the element to find in array"<<endl;
    cin>>target;
    int n=10;
    int low=0;
    int hi=n-1;
    while(low<=hi)
    {
        int mid=(low+hi)/2;
        if(arr[mid]==target)
        {
            cout<<"element found at "<<mid+1<<" Position in array";
            break;
        }
        else if(arr[mid]<target)  low=mid+1;
        else  hi=mid-1;
    }
    return 0;
}