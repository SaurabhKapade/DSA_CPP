#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> ans;
    
    if(n==2 || n==3){
        cout<<"NO SOLUTION";
        return 0;
    }

    for(int i=2;i<=n;i+=2){
        ans.push_back(i);
    }
    for(int i=1;i<=n;i+=2){
        ans.push_back(i);
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}