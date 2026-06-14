#include <iostream>
#include<vector>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

// // store graphs in matrix form
//     int adj[n + 1][n + 1];
//     for (int i = 0; i < m; i++)
//     {
//         int u, v;
//         cin >> u >> v;
//         adj[u][v] = 1;
//         adj[v][u] = 1;
//     }

// store graph in list form
vector<int> adj[n+1];
for(int i=0; i<n+1; i++){
    int u, v;
    cin>>u>>v;
    adj[u].push_back(v);
    adj[v].push_back(u);
}

    return 0;
}