/*
    You are given a map of a labyrinth, and your task is to find a path from start to end. You can walk left, right, up and down.
    Input
    The first input line has two integers n and m: the height and width of the map.
    Then there are n lines of m characters describing the labyrinth. Each character is . (floor), # (wall), A (start), or B (end). There is exactly one A and one B in the input.
    Output
    First print "YES", if there is a path, and "NO" otherwise.
    If there is a path, print the length of the shortest such path and its description as a string consisting of characters L (left), R (right), U (up), and D (down). You can print any valid solution.
    Constraints

    1 <= n,m <= 1000

    Example
    Input:
    5 8
    ########
    #.A#...#
    #.##.#B#
    #......#
    ########

    Output:
    YES
    9
    LDDRRRRRU
*/
#include <bits/stdc++.h>
using namespace std;
int n, m;
vector<vector<char>> gr;
vector<vector<bool>> visited;
vector<pair<int,int>> dir = {{1,0}, {0,1}, {-1,0}, {0,-1}};
vector<char> dirName = {'D','R','U','L'};
string bfs(int si, int sj) {
    queue<pair<int,int>> qu;
    qu.push({si, sj});
    visited[si][sj] = true;

    vector<vector<pair<int,int>>> parent(n, vector<pair<int,int>>(m, {-1,-1}));
    vector<vector<char>> moveDir(n, vector<char>(m));

    int ei = -1, ej = -1;
    bool found = false;

    while(!qu.empty() && !found){
        auto [i,j] = qu.front();
        qu.pop();

        if(gr[i][j]=='B'){
            ei = i; ej = j;
            found = true;
            break;
        }

        for(int d=0; d<4; d++){
            int ni = i + dir[d].first;
            int nj = j + dir[d].second;

            if(ni>=0 && nj>=0 && ni<n && nj<m){
                if(!visited[ni][nj] && (gr[ni][nj]=='.' || gr[ni][nj]=='B')){
                    visited[ni][nj] = true;
                    parent[ni][nj] = {i,j};
                    moveDir[ni][nj] = dirName[d];
                    qu.push({ni,nj});
                }
            }
        }
    }

    if(!found) return "";
    string path = "";
    int x = ei, y = ej;
    while(!(x==si && y==sj)){
        path += moveDir[x][y];
        auto p = parent[x][y];
        x = p.first;
        y = p.second;
    }
    reverse(path.begin(), path.end());
    return path;
}
int main(){
    cin >> n >> m;
    gr.resize(n, vector<char>(m));
    visited.resize(n, vector<bool>(m,false));

    int si, sj;
    int bi, bj;

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin >> gr[i][j];
            if(gr[i][j]=='A'){ si=i; sj=j; }
        }
    }

    string path = bfs(si, sj);

    if(path=="") cout << "NO\n";
    else{
        cout << "YES\n";
        cout << path.length() << "\n";
        cout << path << "\n";
    }
}

