/*
You are given a DNA sequence: a string consisting of characters A, C, G, and T. Your task is to find the longest repetition in the sequence. This is a maximum-length substring containing only one type of character.
Input
The only input line contains a string of n characters.
Output
Print one integer: the length of the longest repetition.
Constraints

1 <= n <= 10^6

Example
Input:
ATTCGGGA

Output:
3
*/

#include<iostream>
#include<climits>
using namespace std;
int main(){
    string s;
    cin>>s;
    if(s.length()==1){
        cout<<"1";
        return 0;
    }
    int total = 1;
    int ans = INT_MIN;
    for(int i=1;i<s.length();i++){
        if(s[i]==s[i-1]){
            total++;
        }else{
            total = 1;
        }
        ans = max(ans,total);
    }
    cout<<ans;
}