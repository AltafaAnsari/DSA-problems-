#include <iostream>
#include<queue>
#include<vector>
using namespace std;

class Solution{
    private:
    bool detectCycle(int src, vector<int> adj[], int vis[]){  // T.C. = O(N) + O()
vis[src] = 1;
queue<pair<int, int>> q;
q.push({src, -1});
while(!q.empty()){
    int node = q.front().first;  // queue ke first pair ka first element
    int parent = q.front().second;   // queue ke first pair ka second element
    q.pop();

    for(auto neighbour : adj[node])
    {
        if(!vis[neighbour])
        {
            vis[neighbour] = 1;
            q.push({neighbour, node});
        }
        else if(parent != neighbour){
            return true;
        }
    }
}
return false;
    }

    public:
    // function to detect cycle in undirected graph
    bool isCycle(int v, vector<int> adj[])
    {
int vis[] = {0};
for(int i = 0; i<v; i++){  // by using this loop we can traverse in connected components as well
    if(!vis[i])
    {
        if(detectCycle(i, adj, vis)) return true;
    }
}
return false;

    }
};


int main()
{
    return 0;
}