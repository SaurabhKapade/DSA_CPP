#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,3,3,3,3,3,3,3};
    int n=9;
    int target;
    cout<<"enter the number to find its first occurence ";
    cin>>target;
    int lo=0;
    bool flag=false;
    int hi=n-1;

    if(arr[lo]==target || arr[hi]==target)
    {
        cout<<lo;
        return 0;
    }
    while(lo<=hi)
    {
        int mid=(lo+hi)/2;
        if(arr[mid]==target)
        {
            if(arr[mid-1]!=target)
            {
                flag=true;
                cout<<mid;
                break;
            }
            else{
                hi=mid-1;
            }
        }
        else if(arr[mid]<target) lo=mid+1;
        else hi=mid-1;
    }
    if(flag==false) cout<<"-1";
    return 0;
}