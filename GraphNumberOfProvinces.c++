#include<iostream>
#include<vector>
using namespace std;

class Solution{ // S.C. = O(N) + O(N), T.C. = O(N)+O(V + 2E), N is for outer loop, & v + 2e for inner loop.
    private:
    void dfs(int node, vector<int> adjls[], int vis[]){
        vis[node] = 1;
        for(auto it: adjls[node]){
            if(!vis[it]){
                dfs(it, adjls, vis);
            }
        }
    }
    public:
    int numProvinces(vector<vector<int>> adj, int v){  // here matrix is given instead of adjoining list
vector<int> adjls[v];

for(int i=0; i<v; i++){
    for(int j=0; j<v; j++){
if(adj[i][j] == 1 && i!=j){
    adjls[i].push_back(j);
    adjls[j].push_back(i);
}  
}
}
int vis[v] = {0};

int cnt = 0;
for(int i=0; i<v; i++){
    if(!vis[i]){
        cnt++;
        dfs(i, adjls, vis);
    }
}
    }
};

int main(){
    return 0;
}