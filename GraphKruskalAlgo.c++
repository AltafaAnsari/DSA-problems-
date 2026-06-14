#include<bits/stdc++.h>
using namespace std;

class DisjointSet{
vector<int> rank, parent, size;

public:
DisjointSet(int n){
    rank.resize(n+1, 0); // size is n+1 for 0/1 based graphs
    parent.resize(n+1);
    size.resize(n+1, 1);

    for(int i=0; i<n+1; i++)
    {
        parent[i] = 0;
    }
}

int findUltimateParent(int node)
{
    if(node == parent[node]) return node;

    return parent[node] = findUltimateParent(parent[node]);
}

void unionByRank(int u, int v)  // T.C. = O(4alpha)
{
    int ulp_u = findUltimateParent(u);  // ulp---ultimate parent
    int ulp_v = findUltimateParent(v);

    if(ulp_u == ulp_v) return;  // means they are already connected to the same ultimate parent
if(rank[ulp_u] < rank[ulp_v])
{
parent[ulp_u] = ulp_v;
}
else if(rank[ulp_u] > rank[ulp_v])
{
    parent[ulp_v] = ulp_u;
}
else{  // if both have equal rank 
parent[ulp_v] = ulp_u;
rank[ulp_u]++;
}
}

void unionBySize(int u, int v)  // T.C. = O(4alpha)
{
    int ulp_u = findUltimateParent(u);
    int ulp_v = findUltimateParent(v);
    if(ulp_u == ulp_v) return ;
    if(size[ulp_u] < size[ulp_v])
    {
        parent[ulp_u] = ulp_v;
        size[ulp_v] += size[ulp_u];
    }
    else{
         parent[ulp_v] = ulp_u;
        size[ulp_u] += size[ulp_v];
    }
}

};

class Solution
{
public:
// function to find weight fo Minimum Spanning Tree
int spanningTree(int v, vector<vector<int>> adj[])
{
    vector<pair<int, pair<int, int>>> edges;  // we store wt, u, v
for(int i=0; i<v; i++)
{
    for(auto it : adj[i])
    {
        int adjNode = it[0];
        int wt = it[1];
        int node = i;

        edges.push_back({wt, {node, adjNode}});
    }
}

DisjointSet ds(v);

// T.C. = O(MlogM)
sort(edges.begin(), edges.end());
int mstWt = 0;

// T.C. = O(M * 4 * alpha * 2)
for(auto it : edges)
{
    int wt = it.first;
    int u = it.second.first;
    int v = it.second.second;

    if(ds.findUltimateParent(u) != ds.findUltimateParent(v)){
mstWt += wt;
ds.unionBySize(u, v);

    }
}
return mstWt;
}
};

int main()
{
    return 0;
}