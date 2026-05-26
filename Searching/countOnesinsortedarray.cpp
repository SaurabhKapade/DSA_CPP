#include<iostream>
using namespace std;
int main()
{
    int arr[]={0,0,1,1,1,1,1,1};
    int n=8;
    int lo=0;
    int hi=n-1;
    int count=-1;
    while(lo<=hi)
    {
        int mid=(lo+hi)/2;
        if(arr[mid]==1)
        {
            if(arr[mid]!=arr[mid-1])
            {
                count=mid;
                break;
            }
            else hi=mid-1;
        }
        else lo=mid+1;
    }
    if(count==-1) cout<<"0";
    else cout<<n-count;
    return 0;
}