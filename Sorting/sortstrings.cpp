#include<iostream>
#include<string>
using namespace std;
int main()
{
    string arr[] = {"raghav","harsh","urvi","sanket","vishwa"};
    int n=5;
    for(string ele : arr)
    {
        cout<<ele<<endl;
    }

    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-1-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
            }
        }
    }

    cout<<"sorted string is"<<endl;
      for(string ele : arr)
    {
        cout<<ele<<endl;
    }
    return 0;
}