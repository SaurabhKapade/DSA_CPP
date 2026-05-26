/*
    Syrjälä's network has n computers and m connections. Your task is to find out if Uolevi can send a message to Maija, and if it is possible, what is the minimum number of computers on such a route.
    Input
    The first input line has two integers n and m: the number of computers and connections. The computers are numbered 1,2,\dots,n. Uolevi's computer is 1 and Maija's computer is n.
    Then, there are m lines describing the connections. Each line has two integers a and b: there is a connection between those computers.
    Every connection is between two different computers, and there is at most one connection between any two computers.
    Output
    If it is possible to send a message, first print k: the minimum number of computers on a valid route. After this, print an example of such a route. You can print any valid solution.
    If there are no routes, print "IMPOSSIBLE".
    Constraints

    2 <= n <= 10^5
    1 <= m <= 2.10^5
    1 <= a,b <= n

    Example
    Input:
    5 5
    1 2
    1 3
    1 4
    2 3
    5 4

    Output:
    3
    1 4 5
*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m; // n = computers, m = connections
    cin >> n >> m;

    vector<vector<int>> gr(n + 1);
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        gr[a].push_back(b);
        gr[b].push_back(a);
    }

    vector<int> parent(n + 1, -1);
    vector<bool> visited(n + 1, false);
    queue<int> qu;

    qu.push(1);
    visited[1] = true;

    bool found = false;

    while (!qu.empty() && !found) {
        int top = qu.front();
        qu.pop();

        if (top == n) { 
            found = true;
            break;
        }

        for (int neighbour : gr[top]) {
            if (!visited[neighbour]) {
                visited[neighbour] = true;
                parent[neighbour] = top;
                qu.push(neighbour);
            }
        }
    }

    if (!visited[n]) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    vector<int> path;
    int x = n;
    while (x != -1) {
        path.push_back(x);
        x = parent[x];
    }
    reverse(path.begin(), path.end());

    cout << path.size() << "\n";
    for (int node : path) cout << node << " ";
    cout << "\n";

    return 0;
}