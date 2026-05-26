/* 
    You are given a map of a building, and your task is to count the number of its rooms. The size of the map is n * m squares, and each square is either floor or wall. You can walk left, right, up, and down through the floor squares.
    Input

    The first input line has two integers n and m: the height and width of the map.
    Then there are n lines of m characters describing the map. Each character is either . (floor) or # (wall).
    Output
    Print one integer: the number of rooms.
    Constraints

    1 <= n,m <= 1000

    Example
    Input:
    5 8
    ########
    #..#...#
    ####.#.#
    #..#...#
    ########

    Output:
    3
*/
#include<iostream>
#include<vector>
#include<queue>
using namespace std;
vector<vector<char>>gr;
vector<vector<bool>>visited;
vector<vector<int>>dir ={{1,0},{0,1},{-1,0},{0,-1}};
void f(int i , int j){
    queue<pair<int,int>>qu;
    qu.push({i,j});
    visited[i][j] = true;
    while(!qu.empty()){
        auto top = qu.front();
        qu.pop();
        for(auto d : dir){
            int newi = top.first+d[0];
            int newj = top.second+d[1];
            if(newi >=0 && newj >=0 && newi < gr.size() && newj < gr[0].size()){
                if(!visited[newi][newj] && gr[newi][newj]=='.'){
                    visited[newi][newj] = true;
                    qu.push({newi,newj});
                }
            }
        }
    }
}
int main(){
    int n ,m;
    cin>>n>>m;
    gr.resize(n,vector<char>(m));
    visited.resize(n,vector<bool>(m,false));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>gr[i][j];
        }
    }
    int rooms = 0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(gr[i][j]=='.' && !visited[i][j]){
                f(i,j);
                rooms++;
            }
        }
    }
    cout<<rooms;
    return 0;
}
