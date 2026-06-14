#include <iostream>
#include <vector>
#include <queue>
#include <set>
using namespace std;

class Solution
{
public:
    // functio to find the shortest distance of all the vertices from the source vertex S.
    vector<int> dijkstra(int v, vector<vector<int>> adj[], int s)
    {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        vector<int> dist(v);
        for (int i = 0; i < v; i++)
        {
            dist[s] = 0;
            pq.push({0, s});

            while (!pq.empty())
            {
                int dis = pq.top().first;
                int node = pq.top().second;
                pq.pop();

                for (auto it : adj[node]) // to traverse in the adjacent nodes those are not a int but a pair of int
                {
                    int edgeWeight = it[1];
                    int adjNode = it[0];

                    if ((dis + edgeWeight) < dist[adjNode])
                    {
                        dist[adjNode] = dis + edgeWeight;
                        pq.push({dist[adjNode], adjNode});
                    }
                }
            }
        }
        return dist;
    }
};