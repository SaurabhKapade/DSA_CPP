#include<iostream>
using namespace std;
class bike
{
    public:
    int tyresize;

    bike(int a)
    {
        tyresize=a;
    }
    ~bike() // destructur: it called when object of class goes out of scope.
    {
        cout<<"destructor call hua hai bhai ";
    }
};
int main()
{
    bike tvs(20);
    cout<<tvs.tyresize<<endl;
    return 0;
}