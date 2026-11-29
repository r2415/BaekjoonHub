#include <vector>
#include <iostream>

using namespace std;

int F(int W,vector<int>& M, const vector<vector<int>>& S, const vector<int>& D);
int main(){
    int T,N,K,W = 0;

    cin >> T;
    for(int i =0;i<T;i++){
    cin >> N;
    cin >> K;
    int x,y =0;
    vector<int> D(N+1);
    vector<vector<int>> S(N+1);
    vector<int> M(N+1,-1);
    for (int i=1;i<N+1;i++){
        cin >> D[i];
    }
    for (int i=0;i<K;i++){
        cin >> x;
        cin >> y;
        S[y].push_back(x);

    }
    cin >> W;
    cout << F(W,M,S,D) << "\n";
    }
}
int F(int W,vector<int>& M, const vector<vector<int>>& S, const vector<int>& D){
    int max = -1;
    if (S[W].empty()) return D[W];
    for (int i : S[W]){
        if (M[i]==-1) M[i] = F(i,M,S,D);
        if (M[i]>max) max = M[i];
    }
    return max + D[W];
}