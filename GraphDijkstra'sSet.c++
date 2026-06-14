#include<iostream>
#include<vector> 
#include<set>
using namespace std;

class Solution{
// function to find the shortest distance of all the vertices from the source vertex S
vector<int> djkstra(int v, vector<vector<int>> adj[], int s)
{
set<pair<int, int>> st;
vector<int> dist(v, 1e9);

st.insert({0, s});
dist[s] = 0;

while(!st.empty())
{
auto it = *(st.begin());  // st.begin points to starting pair and * of that will give value at that address
int node = it.second;
int dis = it.first;
st.erase(it); // remove the pair from the set

for( auto it : adj[node])
{
    int adjNode = it[0];
    int edgW = it[1];

    if(dis + edgW < dist[adjNode])
    {
        // erase if it existed
        if(dist[adjNode] != 1e9) st.erase({dist[adjNode], adjNode});

        dist[adjNode] = dis + edgW;
        st.insert({dist[adjNode], adjNode});
    }
}

}
return dist;
}
};