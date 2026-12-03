#include <iostream>
#include <vector>
using namespace std;
unsigned long long C(int N, int M, vector<vector<int>>& v){
    if (M==N || N ==0) {
        v[M][N] = 1;
        return 1;
    }
    if(v[M][N]) return v[M][N];
    v[M-1][N-1] = C(N-1,M-1,v);
    v[M-1][N] = C(N,M-1,v);
    v[M][N] = v[M-1][N-1] + v[M-1][N];
    return v[M][N];
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int T,N,M;
    vector<vector<int>> v(30,vector<int>(30));
    cin >> T;
    for(int i = 0; i< T; i++){
        cin >> N >> M;
        cout << C(N,M,v) << '\n';
    }
}