#include<bits/stdc++.h>
#define pp pair<int,int>
#define ll long long int
using namespace std;
vector<list<pp>>gr;
void add_Edge(int src,int dest,int wt,bool bi_Dir=true){
    gr[src].push_back({dest,wt});
    if(bi_Dir){
        gr[dest].push_back({src,wt});
    }
}
ll Prims(int src,int n){
    priority_queue<pp,vector<pp>,greater<pp>> pq; // {wt,node}
    unordered_map<int,int>mp;
    unordered_set<int>visited;
    for(int i=1;i<=n;i++){
        mp[i]=INT_MAX;
    }
    pq.push({0,src});
    mp[src]=0;

    int edgeCount = 0;
    int result = 0;
    while(edgeCount<n && !pq.empty()){
        auto curr= pq.top();
        if(visited.count(curr.second)){
            pq.pop();
            continue;
        }
        visited.insert(curr.second);
        edgeCount++;
        result+=curr.first;
        pq.pop();
        for(auto neighbour:gr[curr.second]){
            // neighbour.first is the node and neighbour.second is the weight 
            if(!visited.count(neighbour.first) && mp[neighbour.first] > neighbour.second){
                pq.push({neighbour.second,neighbour.first});
                mp[neighbour.first] = neighbour.second;
            }
        }
    }
    return result;
}
int main(){
    int n,m;
    cin>>n>>m;
    gr.resize(n+1,list<pp>());
    while(m--){
        int src,dest,wt;
        cin>>src>>dest>>wt;
        add_Edge(src,dest,wt);
    }
    int src;
    cin>>src;
    cout<<Prims(src,n);
    return 0;
}