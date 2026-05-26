#include<iostream>
#include<unordered_set>
using namespace std;
int main()
{
    unordered_set<int> s;
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);
    s.insert(0);

   
    s.insert(1);
    s.insert(2);
    // we can insert unique values in set if we try to insert duplicate element it does not inserted in set.
    for(int ele : s){
        cout<<ele<<" ";
    }
   cout<<"size is "<<s.size()<<endl;
    s.erase(2);
    cout<<endl;
   
     for(int ele : s){
        cout<<ele<<" ";
    }
    cout<<"size is "<<s.size()<<endl;

    // finding element exists in set or not
    int target = 44;
    // s.find()-> it searches in the set, and if it is not found then it returns the last element
    if(s.find(target)!=s.end()){ // target exists
        cout<<"exists"<<endl;
    }else{
        cout<<"does not exists"<<endl;
    }
}
