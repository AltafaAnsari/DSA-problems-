#include <iostream>
#include <queue>
#include <vector>
using namespace std;

class Solution
{ // S.C. = O(N)--recursion stack space + O(N) --vis array,T.C. = O(N + 2E) --for DFS traversal +O(n) ---because of for loop
private:
    bool dfs(int node, int parent, int vis[], vector<int> adj[])
    {
        vis[node] = 1;
        for (auto adjacentNode : adj[node])
        {
            if (!vis[adjacentNode])
            {
                if (dfs(adjacentNode, node, vis, adj) == true)
                    return true;
            }
            else if (adjacentNode != parent)
                return true;
        }
        return false;
    }

public:
    // function to detect cycle in an undirectional graph
    bool idCycle(int V, vector<int> adj[])
    { // if there is one component only
        int vis[V] = {0};
        for (int i = 0; i < V; i++)
        {
            if (!vis[i])
            {
                if (dfs(1, -1, vis, adj) == true)
                    return true;
            }
        }
        return false;
    }
};