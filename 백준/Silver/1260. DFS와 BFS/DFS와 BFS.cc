#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

void DFS(vector<vector<int>>& adj,vector<int>& visited,int index){
    if(visited[index]) return;
    if(!visited[index]){
        cout << index << ' ';
        visited[index] = 1;
        for(int i =1;i<adj[index].size();i++){
        if(adj[index][i]==0) continue;
        if(visited[i]) continue;
        DFS(adj,visited,i);
    }

    
}}


    
    




int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int N,M,start,a,b;
    cin >> N>>M>>start;
    vector<vector<int>> adj(N+1,vector<int>(N+1));
    vector<int> visited(N+1,0);
    vector<int> depth(N+1,-1);
    depth[start] = 0;
    for (int i = 0; i < M; i++)
    {
        cin >>a>>b;
        adj[a][b] =1;
        adj[b][a] =1;
    }
    DFS(adj,visited,start);
    visited.assign(N+1,0);
    cout << '\n';
    queue<int> q;
    int tmp;
    int index = start;
    visited[0] = 1;
    q.push(index);
    visited[index]= 1;
    while(!q.empty()){
        tmp = q.front();
        for(int i =1;i<adj.size();i++){
            if(!adj[tmp][i] || visited[i]) continue;
            q.push(i);
            visited[i] = 1;
        }
        cout << tmp<<' ';
        q.pop();
        
    

    
    
    
    
}}