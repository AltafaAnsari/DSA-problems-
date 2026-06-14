#include<iostream>
#include<vector> 
#include<queue>
#include<set>
using namespace std;

// Problem: given a weighted, undirected and connected graph, v vertices & e edges. Find the sum of weights of edges of the Minimum Spanning Tree.
class Solution{
public:
int spanningTree(int v, vector<vector<int>> adj[])
{
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;  // here pair<int, int> means PQ stores a pair of integer, vector<pair<int, int>> it is underlying container used to store data. PQ used vector to manage heap, greater<pair<int, int>> this defines the order. usually PQ gives the largest element first but greater<> changes it to a min-heap, so it gives the smallest element first.

    vector<int> vis(v, 0);
    pq.push({0, 0}); // in this prob we just have to return the sum of MST, so no need of parent, but if they ask for to return the MST also then we have to add parent also

    int sum = 0;

    // Elog(E) --for traversal + Elog(E)--for traversal in adjacent nodes  in to tal 2Elog(E) equivalent to Elog(E)
    while(!pq.empty())
    {
        auto it = pq.top();
        pq.pop();
        int node = it.second;
        int wt = it.first;

        if(vis[node] == 1) continue;


        // add it to the MST
        vis[node] = 1;
        sum += wt;

        for(auto it : adj[node]) // iterate on adjacent nodes
        {
            int adjNode = it[0];
            int edW = it[1];
            if(!vis[adjNode])
            {
                pq.push({edW, adjNode});
            }
        }
    }
    return sum;
}
};