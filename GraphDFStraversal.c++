#include <iostream>
#include <vector>
using namespace std;

class Solution
{ // S.C = O(N) (vis), O(N) (lis), O(N) (recursive stack), T.C.=O(N) + O(2E)

private:
    void dfs(int node, int vis[], vector<int> adj[], vector<int> &ls)
    {
        vis[node] = 1;
        ls.push_back(node);

        for (auto it : adj[node])
        {
            if (!vis[it])
            {
                dfs(it, vis, adj, ls);
            }
        }
    }

public:
    // Function to return a list of DFS traversal
    vector<int> dfsTraversalOfGraph(int n, vector<int> adj[])
    {
        int vis[n] = {0};
        int start = 0;
        vector<int> ls;
        dfs(start, vis, adj, ls);
        return ls;
    }
};

int main()
{
    return 0;
}