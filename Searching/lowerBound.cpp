#include<iostream>
using namespace std;
int main()
{
    int arr[9]={1,2,4,5,9,15,18,21,24};
    int n=9;
    int target=22; //to find its lower bound number
    int low=0;
    int hi=n-1;
    bool flag=false;
    while(low<hi)
    {
        int mid=(low+hi)/2;
        if(arr[mid]==target)
        {
            flag=true;
            cout<<"element found at "<<arr[mid-1];
            break;
        }
        else if(arr[mid]<target)  low=mid+1;
        else  hi=mid-1;
       
    }
    if(flag==false)
    {
        cout<<arr[hi-1];
    }
    return 0;
}