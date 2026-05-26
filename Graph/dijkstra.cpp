#include<bits/stdc++.h>
#define pp pair<int,int>
using namespace std;
vector<list<pp>>gr;
void add_Edge(int src,int dest,int wt,bool bi_Dir=true){
    gr[src].push_back({dest,wt});
    if(bi_Dir){
        gr[dest].push_back({src,wt});
    }
}
unordered_map<int,int> dijkstra(int src,int n){
    unordered_map<int,int>mp;
    unordered_set<int>visited;
    for(int i=0;i<n;i++){
        mp[i]=INT_MAX;
    }
    vector<int>par(n);
    priority_queue<pp,vector<pp>,greater<pp> > pq;
    unordered_set<int> st;
    pq.push({0,src});
    par[src]=0;
    mp[src]=0;
    while(!pq.empty()){
        auto curr = pq.top();
        if(visited.count(curr.second)){
            pq.pop();
            continue;
        }
        visited.insert(curr.second);
        pq.pop();

        for(auto neighbour : gr[curr.second]){
            if(!visited.count(neighbour.first) && mp[neighbour.first] > mp[curr.second]+neighbour.second){
                pq.push({mp[curr.second]+neighbour.second,neighbour.first});
                par[neighbour.first] = curr.second;
                mp[neighbour.first]=mp[curr.second]+neighbour.second;
            }
        }
    }
    return mp;
}
int main(){
    int n,m;
    cin>>n>>m;
    gr.resize(n,list<pp>());
    while(m--){
        int src,dest,wt;
        cin>>src>>dest>>wt;
        add_Edge(src,dest,wt);
    }
  
    unordered_map<int,int> sp = dijkstra(1,n);
    for(auto p : sp) {
        cout<<p.first<<" "<<p.second<<"\n";
    }
    return 0;
}
/*
9 12
0 7 3
7 8 1
8 4 2
8 5 3
0 1 4
1 2 1
2 3 4
3 6 2
6 5 3
5 4 1
4 0 1
5 4 1
4 0 1
4 0 1
4 2 1
*/
