/*
    There are n pupils in Uolevi's class, and m friendships between them. Your task is to divide the pupils into two teams in such a way that no two pupils in a team are friends. You can freely choose the sizes of the teams.
    Input
    The first input line has two integers n and m: the number of pupils and friendships. The pupils are numbered 1,2,...,n.
    Then, there are m lines describing the friendships. Each line has two integers a and b: pupils a and b are friends.
    Every friendship is between two different pupils. You can assume that there is at most one friendship between any two pupils.
    Output
    Print an example of how to build the teams. For each pupil, print "1" or "2" depending on to which team the pupil will be assigned. You can print any valid team.
    If there are no solutions, print "IMPOSSIBLE".
    Constraints

    1 <= n <= 10^5
    1 <= m <= 2.10^5
    1 <= a,b <= n

    Example
    Input:
    5 3
    1 2
    1 3
    4 5

    Output:
    1 2 2 1 2
*/

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m; // n pupils and m friendships...
    cin>>n>>m;
    vector<list<int>> gr(n+1);
    for(int i=0;i<m;i++){
        int src,dest;
        cin>>src>>dest;
        gr[src].push_back(dest);
        gr[dest].push_back(src);
    }
    vector<int> color(n+1, -1);
    bool isBipartite = true; 
    for(int i=1;i<n+1;i++){
        if(color[i] != -1) continue;
        queue<int>qu;
        qu.push(i);
        color[i] = 0;
        while(!qu.empty()){
            int top = qu.front();
            qu.pop();
            for(int neighbour : gr[top]){
                if(color[neighbour]==-1){
                    color[neighbour] = !color[top];
                    qu.push(neighbour);
                }else if(color[neighbour]==color[top]){
                    cout<<"IMPOSSIBLE";
                    isBipartite = false;
                    return 0;
                }
            }
        }
    }
    if(isBipartite){
        for(int i=1;i<n+1;i++){
            cout<<color[i]+1<<" ";
        }
    }
    return 0;
}