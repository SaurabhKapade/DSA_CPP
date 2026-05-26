#include<iostream>
#include<stack>
using namespace std;
int main()
{
    int arr[]={1,3,-1,-3,5,3,6,7};
    int n=sizeof(arr)/sizeof(arr[0]);
    int nge[n];
     //brute force O(n^2)
     for(int i=0;i<n;i++)
     {
         cout<<arr[i]<<" ";
     }
    // cout<<endl;
    // int nge[n];
    // for (int i=0;i<n;i++)
    // {
    //     nge[i]=-1;
    //     for(int j=i+1;j<n;j++)
    //     {
    //         if(arr[j]>arr[i])
    //         {
    //             nge[i]=arr[j];
    //             break;
    //         }
    //     }
    // }

    // for(int i=0;i<n;i++)
    // {
    //     cout<<nge[i]<<" ";
    // }
    // using a stack 


    // using a stack : pop,ans,push
    stack<int>st;
    nge[n-1]=-1;
    st.push(arr[n-1]);
    for(int i=n-2;i>=0;i--)
    {
        //pop all the elements smaller than arr[i]
        while(st.size()>0 && st.top()<=arr[i]) st.pop();

        // mark the ans in nge array
        if(st.size()==0) nge[i]=-1;
        else nge[i]=st.top();

        // push the arr[i]
        st.push(arr[i]);
    }

    for(int i=0;i<n;i++)
     {
         cout<<nge[i]<<" ";
     }
    return 0;
}
