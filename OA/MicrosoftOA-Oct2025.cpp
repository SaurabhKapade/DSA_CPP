// You are given two integer arrays A and B both of length N.
// You must select exactly K indices (same in both arrays). 
// Your goal :- maximize the smaller value between
// sum of selected elements from A
// sum of selected elements from B

// Testcase : -
//  A = [6,3,6,5,1]
//  B = [1,4,5,9,2]
//  K = 3
//  ans = 15

//  Explanation :- pick indices 0,2,3
//  sumA = 6 + 6 + 5 = 17
//  sumB = 1 + 5 + 9 = 15

#include<iostream>
using namespace std;
int main(){
    vector<int> a={6,3,6,5,1};
    vector<int> b={1,4,5,9,2};
    return 0;
}