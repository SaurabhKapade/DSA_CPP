#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int find(vector<int> &parent,int a){
    return parent[a] = ((parent[a]==a)?a:find(parent,parent[a]));
}
void Union(vector<int>& parent , vector<int>& rank,int a ,int b){
    a = find(parent,a);
    b = find(parent,b);
    if(a==b) return;
    if(rank[a]>=rank[b]){
        parent[b] = a;
        rank[a]++;
    }else{
        parent[a] = b;
        rank[b]++;
    }
}

struct Edge{
    int src;
    int dest;
    int wt;
};

bool cmp(Edge e1 , Edge e2){
    return e1.wt < e2.wt;
}


ll kruskal(vector<Edge> &input,int n,int e){
    sort(input.begin(),input.end(),cmp);
    vector<int> parent(n+1);
    vector<int> rank(n+1,1);

    for(int i=0;i<n;i++){
        parent[i] = i;
    }

    int edgeCount = 0;
    int i=0;
    int ans= 0;
    while(edgeCount < n-1 && i< input.size()){
        Edge curr = input[i];
        int srcPar = find(parent,curr.src);
        int destPar = find(parent,curr.dest);

        if(srcPar != destPar){
            Union(parent,rank,curr.src,curr.dest);
            ans+= curr.wt;
            edgeCount++;
        }
        i++;
    }
    return ans;
}

int main(){
    cout<<"hellow ";
    int n , e;
    cin>>n>>e;
    vector<Edge> v(e);
    for(int i=0;i<e;i++){
        int s , d, w;
        cin>>v[i].src>>v[i].dest>>v[i].wt;
    }
    cout<<kruskal(v,n,e);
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