#include<iostream>
#include<vector> 
#include<queue>
#include<set>
using namespace std;
// Problem Statement: Have to return the shortest distance between every pair on evertices in given edge weight directed graph. Graph is represented as adjacency matrix, matrix denotes the weight ( if exist) else -1.

class Solution {
    public:
    void shortest_distances(vector<vector<int>> &matrix){
        int n = matrix.size();
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<n; j++)
            {
                if(matrix[i][j] == -1)
                {
                    matrix[i][j] == 1e8;
                }
                if(i == j)
                {
                    matrix[i][j] == 0;
                }
            }
        }

        // main algorithm 
        for(int k=0; k<n; k++)     // T.C. = O(N*N*N)--bcs of this for loops only, S.C. = O(N*N)--bcs of matrix we have used
        {
            for(int i=0; i<n;i++)
            {
                for(int j=0; j<n; j++)
                {
                    matrix[i][j] = min(matrix[i][j], matrix[i][k] + matrix[k][j]);
                }
            }
        }

        // if negative cycle is there
        for(int i=0; i<n; i++)
        {
            if(matrix[i][i] < 0){
cout<<"Graph contains negative cycle.";
            }
        }

        // we will reverse the correction that we made for ease
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<n; j++){
            if(matrix[i][j] == 1e8) matrix[i][j] == -1;
            }
        }
    }

};