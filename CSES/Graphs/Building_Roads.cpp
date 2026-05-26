/*
    Byteland has n cities, and m roads between them. The goal is to construct new roads so that there is a route between any two cities.
    Your task is to find out the minimum number of roads required, and also determine which roads should be built.
    Input
    The first input line has two integers n and m: the number of cities and roads. The cities are numbered 1,2,\dots,n.
    After that, there are m lines describing the roads. Each line has two integers a and b: there is a road between those cities.
    A road always connects two different cities, and there is at most one road between any two cities.
    Output
    First print an integer k: the number of required roads.
    Then, print k lines that describe the new roads. You can print any valid solution.
    Constraints

    1 <= n <= 10^5
    1 <= m <= 2.10^5
    1 <= a,b <= n

    Example
    Input:
    4 2
    1 2
    3 4

    Output:
    1
    2 3
*/
#include <iostream>
#include <vector>
using namespace std;

void dfs(int u, vector<vector<int>> &adj, vector<bool> &visited) {
    visited[u] = true;
    for (int v : adj[u]) {
        if (!visited[v])
            dfs(v, adj, visited);
    }
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1); 
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<bool> visited(n + 1, false);
    vector<int> reps; 

    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            reps.push_back(i);  
            dfs(i, adj, visited);
        }
    }

    int k = reps.size() - 1; 
    cout << k << "\n";

    for (int i = 0; i < k; i++) {
        cout << reps[i] << " " << reps[i + 1] << "\n";
    }

    return 0;
}
