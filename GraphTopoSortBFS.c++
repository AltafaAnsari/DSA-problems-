#include <iostream>
#include <queue>
#include <vector>
using namespace std;

class Solution
{ // S.C. = O(N)--inDegree + O(N) --queue + O(N)--topo , T.C. = O(N)--inDegree Creation + O(N)-- loop for initial elements in queue + O(N + E)--BFS traversal
public:
    // function to return list containing vertices in Topological order
    vector<int> topoSort(int v, vector<int> adj[])
    {
        int inDegree[v] = {0};
        for (int i = 0; i < v; i++)
        {
            for (auto it : adj[i])
            {
                inDegree[it]++; // creation of inDegree list
            }
        }

        queue<int> q;

        for (int i = 0; i < v; i++)
        {
            if (inDegree[i] == 0)
            {
                q.push(i);
            }
        }

        vector<int> topo;
        while (!q.empty()) // it is BFS traversal
        {
            int node = q.front();
            q.pop();
            topo.push_back(node);

            for (auto it : adj[node])
            {
                inDegree[it]--;
                if (inDegree[it] == 0)
                    q.push(it);
            }
        }
        return topo;
    }
};
