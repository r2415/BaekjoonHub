#include <iostream>
#include <vector>
#include <set>
#include <queue>
using namespace std;




int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T,M,N,K;
    cin >>T;
    for (int i = 0; i < T; i++)
    {
        cin >> M>>N>>K;
        vector<vector<bool>> gr(N,vector<bool>(M,false));
        vector<vector<bool>> visited(N,vector<bool>(M,false));
        queue<pair<int,int>> q;
        set<set<pair<int,int>>> S;
        for (int j = 0; j < K; j++)
        {
            int x,y;
            cin>>x>>y;
            gr[y][x] = true;
        }
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < M; j++)
            {
                if(visited[i][j] || !gr[i][j]) continue;
                
                q.push(make_pair(i,j));
                set<pair<int,int>> tmp = {q.front()};
                visited[i][j] = true;
                while(!q.empty()){
                    int x = q.front().first;
                    int y = q.front().second;
                    for (int dx = -1; dx <= 1; dx+=2)
                    {
                        if(x+dx<0 || x+dx > N-1) continue;
                        if(visited[x+dx][y] || !gr[x+dx][y]) continue;
                        q.push(make_pair(x+dx,y));
                        visited[x+dx][y] = true;
                        tmp.insert(make_pair(x+dx,y));
                    }
                    for (int dy = -1; dy <= 1; dy+=2)
                    {
                        if(y+dy<0 || y+dy > M-1) continue;
                        if(visited[x][y+dy] || !gr[x][y+dy]) continue;
                        q.push(make_pair(x,y+dy));
                        visited[x][y+dy] = true;
                        tmp.insert(make_pair(x,y+dy));
                    }
                    q.pop();
                    
                }
                S.insert(tmp);
                tmp.clear();
            }
            
        }
        cout <<S.size()<<'\n';
        
    }
    
    
    
    
    
    
    
    

}