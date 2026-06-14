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

int main()
{
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output", "w", stdout);
    #endif

    DisjointSet ds(7);
    ds.unionByRank(1, 7);
    ds.unionByRank(2, 3);
    ds.unionByRank(4, 5);
    ds.unionByRank(6, 7);
    ds.unionByRank(5, 6);

    // if 3 & 7 have same ultimate parent or not
    if(ds.findUltimateParent(3) == ds.findUltimateParent(7)) cout<<"Same\n";

    else cout<<"Not Same\n";

    // ds.unionByRank(3, 7);

    return 0;
}