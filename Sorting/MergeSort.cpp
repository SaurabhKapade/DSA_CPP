#include<iostream>
using namespace std;
int arr[5]={5,4,3,2,1};
void merge(int lo,int hi,int mid)
{
    int h=hi;
    int i=lo;
    int j=mid;
    int b[5];
    while((h<=mid) && (j<=hi))
    {
        if(arr[h]<=arr[j])
        {
            b[i]=arr[h];
            h++;
        }
        else{
            b[i]=arr[j];
            j++;
        }
        i++;
    }
    if(h<mid)
    {
        for(int k=j;j<=hi;j++)
        {
            b[i]=arr[k];
            i++;
        }
    }
    else{
        for(int k=h;k<=mid;k++)
        {
            b[i]=arr[k];
            i++;
        }
    }
    for(int k=lo;k<=hi;k++)
    {
        arr[k]=b[k];
    }
}
void mergeSort(int lo,int hi)
{
    if(lo<hi)
    {
        int mid=(lo+hi)/2;
        mergeSort(lo,mid);
        mergeSort(mid+1,hi);
        merge(lo,hi,mid);
    }
}
int main()
{
    int lo=0;
    int hi=4;
    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    mergeSort(lo,hi);
    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<" ";
    }
}