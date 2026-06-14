#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution
{
public:
    // function to return BSF traversal
    vector<int> bfsOfGraph(int n, vector<int> adj[])
    {                     // here n is no. of vertices of graph & adj is adjacency list
        int vis[n] = {0}; // graph is 0 based , so we have created array of size n otherwise will create of size n+1.
        vis[0] = 1;       // initialise with by putting 1, indicating node is already visited
        queue<int> q;
        q.push(0);

        vector<int> bfs; // S.C. = O(3N)~O(N) , T.C. = O(N) because of while loop, O(2E), because of for loop (E is no. of edges)

        while (!q.empty())
        {
            int node = q.front();
            q.pop();
            bfs.push_back(node);

            for (auto it : adj[node])
            {
                if (!vis[it])
                {
                    vis[it] = 1;
                    q.push(it);
                }
            }
        }
        return bfs;
    }
};

int main()
{
    return 0;
}