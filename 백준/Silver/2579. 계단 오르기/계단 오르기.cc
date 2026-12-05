#include <iostream>
#include <vector>

using namespace std;



int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int N;
    cin >> N;
    vector<vector<int>> M(N+1,vector<int>(3));
    vector<int> v(N+1,0);
    for (int i = 1; i <= N; i++)
    {
        cin >> v[i];
    }
    M[0] = vector<int>(3,0);
    M[1][1] = v[1];
    for (int i = 2; i <= N; i++)
    {
        M[i][1] = max(M[i-2][2],M[i-2][1]) + v[i];
        M[i][2] = M[i-1][1] + v[i];
    }
    cout<< max(M[N][1], M[N][2]);
    
    
    
}