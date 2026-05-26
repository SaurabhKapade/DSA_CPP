#include<iostream>
using namespace std;
int main()
{
    int arr[3][3]={{1,1,1},{0,1,1},{0,1,1}};
    int n=3; //rows
    int m=3;//columns
    int maxones=0;
    int row=-1;
    //binary search on every row 
    for(int i=0;i<n;i++)
    {
        int count=0;//no. of rows in ith row
        int lo=0;
        int hi=n-1;
        int firstIdx=-1;
        while(lo<=hi)
        {
            int mid=lo+(hi=lo)/2;
            if(arr[i][mid]==1)
            {
                if(mid==0)
                {
                    firstIdx=mid;
                    break;
                }
                else if(arr[i][mid-1] != 1)
                {
                    firstIdx=mid;
                    break;
                }
                else{
                    hi=mid-1;
                }
            }
            else if(arr[i][mid]<1) lo=mid+1;
            else hi=mid-1;
        }
        if(firstIdx==-1) count==0;
        else count=n-firstIdx;
        if(maxones<count)
        {
            maxones=count;
            row=i;
        }
    }
    cout<<row<<" "<<maxones;
    return 0;
}