/*

    The edit distance between two strings is the minimum number of operations required to transform one string into the other.
    The allowed operations are:

        1. Add one character to the string.
        2. Remove one character from the string.
        3. Replace one character in the string.

    For example, the edit distance between LOVE and MOVIE is 2, because you can first replace L with M, and then add I.
    Your task is to calculate the edit distance between two strings.
        
    Input

        The first input line has a string that contains n characters between A–Z.
        The second input line has a string that contains m characters between A–Z.
        Output
        Print one integer: the edit distance between the strings.
        Constraints

        1 <= n,m <= 5000

    Example
        Input:
            LOVE
            MOVIE

        Output:
            2

*/
#include<bits/stdc++.h>
using namespace std;
int dp[5001][5001];
int f(string &s1, string &s2, int i,int j){
    if(i == s1.size()) return s2.size() - j; 
    if(j == s2.size()) return s1.size() - i; 
    if(dp[i][j] != -1) return dp[i][j];
    int ans = 0;
    if(s1[i]==s2[j]){
        return dp[i][j] = f(s1,s2,i+1,j+1);
    }else{
        int replaceOne = 1 + f(s1,s2,i+1,j+1);
        int deleteOne = 1 + f(s1,s2,i+1,j);
        int addOne = 1 + f(s1,s2,i,j+1);
        return dp[i][j] = min({replaceOne,deleteOne,addOne});
    }
}


int main(){
    string s1;
    string s2;
    memset(dp,-1,sizeof dp);
    cin>>s1>>s2;
    cout<<f(s1,s2,0,0);
}