#include<iostream>
using namespace std;
int arr[5];
class Quick
{
public:
    void quicksort(int b,int c);
    int partition(int c,int b);
    void get();
    void display();
};

int Quick::partition(int si, int ei)
{
    int pivot = arr[si];
    int i = si + 1;
    int j = ei;

    while (i <= j)
    {
        while (i <= j && arr[i] <= pivot)
        {
            i++;
        }

        while (i <= j && arr[j] > pivot)
        {
            j--;
        }

        if (i < j)
        {
            swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }
    swap(arr[si], arr[j]);
    return j;
}

void Quick::quicksort(int si, int ei)
{
    if(si>=ei) return;
    int j=partition(si,ei);
    quicksort(si,j-1);
    quicksort(j+1,ei);
}

void Quick::get()
{
    cout<<"Enter the elements of array"<<endl;
    for(int i=0;i<10;i++)
    {
        cin>>arr[i];
    }
}
void Quick::display()
{
    for(int i=0;i<10;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main()
{
    Quick M;
    M.get();
    cout << "Array before sorting:" << endl;
    M.display();
    M.quicksort(0,9);
    cout << "Array after sorting:" << endl;
    M.display();
    return 0;
}

