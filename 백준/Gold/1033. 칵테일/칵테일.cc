#include <vector>
#include <iostream>
#include <numeric>
using namespace std;

int main(){
    int N,a,b,p,q,tmp,tmp2,tmp3,tmp4;
    cin >> N;
    vector<int> v(N,1);
    vector<vector<int>> g(N-1,vector<int>(4));
    vector<int> team(N);
    for(int i =0;i<N;i++){
        team[i] = i;
    } 
    for(int i = 0; i< N-1;i++){
        cin >> a >> b >> p >> q;
        g[i][0] = a;
        g[i][1] = b;
        g[i][2] = p;
        g[i][3] = q;
    }
    
    for(vector<int> V : g){
            a = V[0];
            b = V[1];
            p = V[2];
            q = V[3];
            tmp = team[a];
            tmp2 = team[b];
            tmp3 = v[a];
            tmp4 = v[b];
            for(int i =0;i<N;i++){
                if(team[i] == tmp) v[i] *= tmp4 *p;
                
                else if(team[i] == tmp2) v[i] *= tmp3 * q;
                else continue;
                
                
            }
             for(int i =0;i<N;i++){
                if(team[i] != tmp2) continue;
                team[i] = tmp;
                
            }
            
            
        }
        
    tmp = v[0];
    for(int i =0;i<N;i++){
        tmp = gcd(tmp, v[i]);
    }
    for(int i =0;i<N;i++){
        v[i] /= tmp;
    }
    for(int i =0;i<N;i++){
        cout << v[i] << " ";
    }
}