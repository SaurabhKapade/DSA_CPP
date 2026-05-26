#include<bits/stdc++.h>
using namespace std;
vector<list<int>>gr;
void addEdge(int src,int dest){
    gr[src].push_back(dest);
    gr[dest].push_back(src);
}
void showGraph(){
    for(int i=0;i<gr.size();i++){
        cout<<i<<"->";
        for(int node:gr[i]){
            cout<<node<<" ,";
        }
        cout<<endl;
    }
}
void traverseLexo(){
    priority_queue<int,vector<int>,greater<int>>pq;
    unordered_set<int>visited;
    pq.push(0);
    visited.insert(0);
    while(!pq.empty()){
        int node = pq.top();
        pq.pop();
        cout<<node<<" ";
        for(int neighbour : gr[node]){
            if(!visited.count(neighbour)){
                pq.push(neighbour);
                visited.insert(neighbour);
            }
        }
    }
}
int main(){
    int n,m;
    cin>>n>>m ;// n nodes m edges;
    gr.resize(n,list<int>());
    while(m--){
        int src,dest;
        cin>>src;
        cin>>dest;
        addEdge(src,dest);
    }
    showGraph();
    cout<<"traversing graph in lexicographically smaller order "<<endl;
    traverseLexo();
}