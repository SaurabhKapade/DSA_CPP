#include<bits/stdc++.h>
using namespace std;

int m, n;
int sr, sc;
int er = -1, ec = -1;

vector<vector<int>> dir = {{1,0},{-1,0},{0,-1},{0,1}};
vector<char> notation = {'D','U','L','R'};

bool isBorderCell(int row,int col){
    return row == 0 || row == m-1 || col == 0 || col == n-1;
}

void calculateMonsterPoints(vector<vector<int>>& monster, vector<vector<char>>& grid){
    queue<pair<int,int>> qu;

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(grid[i][j]=='M'){
                monster[i][j] = 0;
                qu.push({i,j});
            }
            if(grid[i][j]=='A'){
                sr = i;
                sc = j;
            }
        }
    }

    while(!qu.empty()){
        auto [row,col] = qu.front();
        qu.pop();
        for(int i=0;i<4;i++){
            int nr = row + dir[i][0];
            int nc = col + dir[i][1];
            if(nr>=0 && nr<m && nc>=0 && nc<n &&
               grid[nr][nc] != '#' &&
               monster[nr][nc] == INT_MAX){
                monster[nr][nc] = monster[row][col] + 1;
                qu.push({nr,nc});
            }
        }
    }
}

int main(){
    cin >> m >> n;
    vector<vector<char>> grid(m, vector<char>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin >> grid[i][j];
        }
    }

    vector<vector<int>> monster(m, vector<int>(n, INT_MAX));
    calculateMonsterPoints(monster, grid);

    queue<pair<int,int>> qu;
    vector<vector<int>> playerTime(m, vector<int>(n, -1));
    vector<vector<char>> moveTaken(m, vector<char>(n, 0));

    qu.push({sr, sc});
    playerTime[sr][sc] = 0;

    while(!qu.empty()){
        auto top  = qu.front();
        int row = top.first;
        int col = top.second;
        qu.pop();

        if(isBorderCell(row, col)){
            er = row;
            ec = col;
            break;
        }

        for(int i=0;i<4;i++){
            int nr = row + dir[i][0];
            int nc = col + dir[i][1];
            if(nr>=0 && nr<m && nc>=0 && nc<n &&
               grid[nr][nc] != '#' &&
               playerTime[nr][nc] == -1 &&
               playerTime[row][col] + 1 < monster[nr][nc]){
                playerTime[nr][nc] = playerTime[row][col] + 1;
                moveTaken[nr][nc] = notation[i];
                qu.push({nr,nc});
            }
        }
    }

    if(er == -1){
        cout << "NO\n";
        return 0;
    }

    string path;
    while(!(er == sr && ec == sc)){
        char d = moveTaken[er][ec];
        path+=(d);
        if(d=='D') er--;
        else if(d=='U') er++;
        else if(d=='L') ec++;
        else if(d=='R') ec--;
    }

    reverse(path.begin(), path.end());
    cout << "YES\n";
    cout << path.size() << "\n";
    cout << path << "\n";
}
