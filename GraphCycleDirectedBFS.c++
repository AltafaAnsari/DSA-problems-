#include <iostream>
#include<queue>
#include<vector>
using namespace std;

class Solution{ 
    public:

bool cycleInDirectedGraph(int v, vector<int> adj[])
{
    int inDegree[v] = {0};
    for(int i=0; i<v; i++)
    {
        for(auto it : adj[i])
        {
            inDegree[it]++;  // creation of inDegree list
        }
    }

queue<int> q;

for(int i=0; i<v; i++)
{
    if(inDegree[i] == 0) 
    {
        q.push(i);
    }
}

int count = 0;
while(!q.empty())         // it is BFS traversal
{
   int node = q.front();
count++;
   for(auto it: adj[node])
   {
    inDegree[it]--;
    if(inDegree[it] == 0) q.push(it);
   }
}
if(count == v) return false;
return true;
}
};