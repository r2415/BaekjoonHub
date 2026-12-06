#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int N,M,R;
    cin >> N>>M>>R;
    vector<vector<int>> adj(N);
    vector<int> visited(N,-1);
    vector<int> order(N,0);
    queue<int> q;

    for(int i =0;i<M;i++){
        int x,y;
        cin >> x>>y;
        adj[x-1].push_back(y-1);
        adj[y-1].push_back(x-1);
    }
    visited[R-1] = 0;
    order[R-1] = 1;
    int cur_order = order[R-1];

    q.push(R-1);
    while(!q.empty()){
        int tmp = q.front();
        q.pop();
        int cur_depth = visited[tmp];
        sort(adj[tmp].begin(),adj[tmp].end());
        for(int i =0;i<adj[tmp].size();i++){
            if(visited[adj[tmp][i]] == -1){
                q.push(adj[tmp][i]);
                visited[adj[tmp][i]] = cur_depth +1;
                order[adj[tmp][i]] = ++cur_order;
            }
        }

    }
    for(int i=0;i<N;i++){
        cout << order[i] << '\n';
    }
    

}