#include<iostream>
#include<vector> 
#include<queue>
#include<set>
using namespace std;

// Problem: find shortest path of all vertex's from th source vertex s, if graph contains -ve cycle then rteurn -1

class Solution{
    public:
    vector<int> bellman_ford(int v, vector<vector<int>> & edges, int s){
        vector<int> dist(v, 1e8);
        dist[s] = 0;
        for(int i=0; i<v-1; i++)        // T.C. = O(V*E), take a bit long time then dikstra's
        {
            for(auto it : edges)
            {
                int u = it[0];
                int v = it[1];
                int wt = it[2];
                if(dist[u] != 1e8 && dist[u] + wt < dist[v])
                {
                    dist[v] = dist[u] + wt;
                } 
            }
        }
        // Nth iteration for -ve cycle
        for(auto it : edges)
        {
            int u = it[0];
            int v = it[1];
            int wt = it[2];
            if(dist[u] != 1e8 && dist[u] + wt < dist[v])
            {
                return {-1};
            }
        }
        return dist;
    }
};