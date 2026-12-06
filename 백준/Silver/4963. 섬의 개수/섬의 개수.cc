#include <iostream>
#include <queue>
#include <set>
#include <vector>
using namespace std;

int main(){
    int w,h;
    
    cin >>w>>h;
    queue<pair<int,int>> q;
    vector<vector<bool>> adj(h,vector<bool>(w,false));
    vector<vector<bool>> visited(h,vector<bool>(w,false));
    set<set<pair<int,int>>> S;
    set<pair<int,int>> tmp;
    while(w+h >0){
    
    adj.assign(h,vector<bool>(w,false));
    visited.assign(h,vector<bool>(w,false));
    S.clear();
    for (int i = 0; i < h; i++)
    {
        int x;
        for(int j =0;j<w;j++){
            cin >> x;
            if(x) {
                adj[i][j] = true;
            }
        }
    }
    
    
    
        
        for (int i = 0; i < h; i++)
        {
            for(int j =0;j<w;j++){
                if(adj[i][j] ==true && visited[i][j] == false){
                    q.push(make_pair(i,j));
                    visited[i][j] = true;
                    while(!q.empty()){
                    auto p = q.front();
                    tmp.insert(p);
                    int a = p.first;
                    int b = p.second;
                    for(int x=-1;x<=1;x++){
                        if(b+x <0 || b+x > w-1) continue;
                        for (int y =-1;y<=1;y++){
                            if(a+y > h-1 || a+y < 0) continue;
                            if(visited[a+y][b+x]) continue;
                            visited[a+y][b+x] = true;
                            if(!adj[a+y][b+x]) continue;
                            tmp.insert(make_pair(a+y,b+x));
                            q.push(make_pair(a+y,b+x));
                        }
                    }
                    q.pop();
                    }
                    S.insert(tmp);
                    tmp.clear();
                }
            
        
        
            }
        }
    cout << S.size()<<'\n';
    cin >>w>>h;
}
    

}