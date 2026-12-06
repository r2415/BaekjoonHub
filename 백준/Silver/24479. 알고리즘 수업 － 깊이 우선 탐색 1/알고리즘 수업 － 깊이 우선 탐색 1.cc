#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
using namespace std;
int cur_order =1;
void DFS(vector<vector<int>>& adj, int R,vector<bool>& visited,vector<int>& order){
    visited[R] = true;
    order[R] = cur_order;
    cur_order++;
    sort(adj[R].begin(),adj[R].end());
    for(int i = 0;i<adj[R].size();i++){
        if(visited[adj[R][i]]) continue;
        DFS(adj,adj[R][i],visited,order);
    }
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int N,M,R;
    cin >> N>>M>>R;
    vector<vector<int>> adj(N);
    vector<bool> visited(N,false);
    vector<int> order(N,0);

    for(int i =0;i<M;i++){
        int x,y;
        cin >> x>>y;
        adj[x-1].push_back(y-1);
        adj[y-1].push_back(x-1);
    }
    order[R-1] = 1;

    DFS(adj,R-1,visited,order);
    for(int i=0;i<N;i++){
        cout << order[i] << '\n';
    }
    

}