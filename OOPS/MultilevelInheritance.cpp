#include<iostream>
using namespace std;
class A
{
    private:
    int a_ka_private;
    protected:
    int a_ka_protected;
    public:
    int a_ka_public;
};
class B : protected A
{
    protected:
    int b_ka_public;
};
class C : public B
{
    public:
    int c_ka_public;
    public:
    void show()
    {
        b_ka_public=20;
        a_ka_protected=10;
        a_ka_public=20;
        //a_ka_private=30;
    }
    void display()
    {
        cout<<b_ka_public<<endl;
        cout<<a_ka_protected<<endl;
        cout<<a_ka_public<<endl;
        //cout<<a_ka_privae<<endl;
    }
};
int main()
{
    C c;
    c.show();
    c.display();
    return 0;
}