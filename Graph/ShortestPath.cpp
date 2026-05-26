#include<bits/stdc++.h>
using namespace std;
vector<list<int>> gr;
void add_Edge(int src,int dest,bool bi_Dir=true){
    gr[src].push_back(dest);
    if(bi_Dir){
        gr[dest].push_back(src);
    }
}

bool isPath(int src,int dest){
    queue<int>qu;
    unordered_set<int> visited;
    qu.push(src);
    while(!qu.empty()){
        int node = qu.front();
        qu.pop();
        if(node==dest) return true;
        for(int neighbour : gr[node]){
            if(visited.count(neighbour)){
                continue;
            }
            qu.push(neighbour);
            visited.insert(neighbour);
        }
    }
    return false;
}
int main(){
    int n,m;
    cin>>n>>m;
    gr.resize(n,list<int>());
    while(m--){
        int src,dest;
        cin>>src>>dest;
        add_Edge(src,dest);
    }


    int src,dest;
    cin>>src>>dest;
    cout<<isPath(src,dest);
}