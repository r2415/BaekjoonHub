#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    int a,b;
    int m;
    queue<int> q;
    cin >>n>>a>>b>>m;
    vector<vector<bool>> adj(n,vector<bool>(n,false));
    for (int i = 0; i < m; i++)
    {
        int x,y;
        cin >> x>>y;
        adj[x-1][y-1] = true;
        adj[y-1][x-1] = true;
    }
    vector<int> visited(n,-1);
    visited[a-1] = 0;
    q.push(a-1);
    while(!q.empty()){
        int tmp = q.front();
        int cur_depth = visited[tmp];
        q.pop();
        for(int i = 0; i<n;i++){
            if(visited[i] != -1 || adj[tmp][i] == false) continue;
            q.push(i);
            visited[i] = cur_depth +1;
        }
    }
    cout << visited[b-1];

}