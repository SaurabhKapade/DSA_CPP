#include<iostream>
using namespace std;
int main()
{
    int arr[6]={16,17,4,3,5,2};
    int n=6,count;
    // O/P :-> 17 5 2
    for(int i=0;i<n;i++)
    {
        count=0;
        for(int j=i+1;j<n;j++)
        {
            if(arr[i]>arr[j])
            {
                count++;
            }
        }
        if(count==(n-1)-i)
        {
            cout<<arr[i]<<endl;
        }
    }
    return 0;
}