/*
    Byteland has n cities and m roads between them. Your task is to design a round trip that begins in a city, goes through two or more other cities, and finally returns to the starting city. Every intermediate city on the route has to be distinct.
    Input
    The first input line has two integers n and m: the number of cities and roads. The cities are numbered 1,2,.....,n.
    Then, there are m lines describing the roads. Each line has two integers a and b: there is a road between those cities.
    Every road is between two different cities, and there is at most one road between any two cities.
    Output
    First print an integer k: the number of cities on the route. Then print k cities in the order they will be visited. You can print any valid solution.
    If there are no solutions, print "IMPOSSIBLE".
    Constraints

    1 <= n <= 10^5
    1 <= m <= 2.10^5
    1 <= a,b <= n

    Example
    Input:
    5 6
    1 3
    1 2
    5 3
    1 5
    2 4
    4 5

    Output:
    4
    3 5 1 3
*/
#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> gr;
vector<int> parent;
vector<bool> visited;
int start_node;
int end_node;
bool bfs(int src){
    queue<int> qu;
    qu.push(src);
    visited[src] = true;
    parent[src] = -1;
    while(!qu.empty()){
        int top = qu.front();
        qu.pop();
        for(int dest : gr[top]){
            if(!visited[dest]){
                visited[dest] = true;
                parent[dest] = top;
                qu.push(dest);
            }
            else if(dest != parent[top]){
                start_node = dest;
                end_node = top;
                return true;
            }
        }
    }
    return false;
}
int main(){
    int n;
    int m;
    cin >> n >> m;
    gr.resize(n + 1);
    parent.assign(n + 1, -1);
    visited.assign(n + 1, false);
    for(int i = 0; i < m; i++){
        int src;
        int dest;
        cin >> src >> dest;
        gr[src].push_back(dest);
        gr[dest].push_back(src);
    }
    for(int i = 1; i <= n; i++){
        if(!visited[i]){
            if(bfs(i)){
                vector<int> route;
                int current = end_node;
                route.push_back(start_node);
                while(current != start_node){
                    route.push_back(current);
                    current = parent[current];
                }
                route.push_back(start_node);
                reverse(route.begin(), route.end());
                cout << route.size() << endl;
                for(int node : route){
                    cout << node << " ";
                }
                return 0;
            }
        }
    }
    cout << "IMPOSSIBLE";
    return 0;
}
