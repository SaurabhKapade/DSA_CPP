#include<iostream>
using namespace std;
int main()
{
    cout<<"enter the size of the array"<<endl;
    int n;
    cin>>n;
    int arr[n];
    cout<<"enter the elements of the array"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(int i=0;i<n-1;i++)
    {
        bool flag=true;
        for(int j=0;j<n-1-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
                flag=false;
            }
        }
        if(flag==true) break;
    }
    cout<<"array in ascending order"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
    
    /*   for checking the array is sorted or not we declared a variable flag with 
    initial value true that allows to know the swapping was happening or not and if the 
    swaping is not happening then we break the loop for optimal solution of the 
    bubble sort. */
}