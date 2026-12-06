#include <iostream>
#include <vector>
using namespace std;
void DFS(vector<vector<bool>>& adj,vector<bool>& visited,int i){
    
    for(int j =0;j<adj.size();j++){
        if(visited[j] || !adj[i][j]) continue;
        visited[j] = true;
        DFS(adj,visited,j);
        
    }

}



int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int N;
    cin>>N;
    vector<vector<bool>> adj(N,vector<bool>(N,false));
    vector<bool> visited(N,false);
    int mn = N+1;
    for(int i = 0; i<N;i++){
        for (int j = 0; j < N; j++)
        {
            int x;
            cin >> x;
            if(x) {adj[i][j] = true;
        }
        }
        
    }
    for(int i =0;i<N;i++){
        visited.assign(N,false);
        DFS(adj,visited,i);
        for(int j =0;j<N;j++){
            if(visited[j]) adj[i][j] = true;
        }
    }
    
    for(int i = 0; i<N;i++){
        for (int j = 0; j < N; j++)
        {
            if(adj[i][j]) cout << 1 << ' ';
            else cout << 0 << ' ';
        }
        cout << '\n';
        
    }
    
    
    
    

    
    
    
    
    
    

}