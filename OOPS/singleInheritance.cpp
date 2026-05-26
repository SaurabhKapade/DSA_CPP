#include<iostream>
using namespace std;
class vehicle
{
    public:
    string brand;
    int tyresize;
    int enginesize;
    int tanksize;
};
class bike : public vehicle
{
    public:
    int handlesize;
};
class car : public vehicle
{
    public:
    int stearingsize;
};
int main()
{
   bike shine;
   shine.brand="honda";
   shine.tyresize=15;
   shine.enginesize=125;
   shine.tanksize=14;
   shine.handlesize=10;
   cout<<shine.brand<<" "<<shine.enginesize<<" "<<shine.tanksize<<" "<<shine.tyresize<<" "<<shine.handlesize<<endl;
   car crysta;
   crysta.brand="Innova";
   crysta.enginesize = 400;
   crysta.stearingsize = 40;
   crysta.tanksize = 50;
   crysta.tyresize = 30;
   cout<<crysta.brand<<" "<<crysta.enginesize<<" "<<crysta.stearingsize<<" "<<crysta.tanksize<<" "<<crysta.tyresize<<endl;
   return 0;
}