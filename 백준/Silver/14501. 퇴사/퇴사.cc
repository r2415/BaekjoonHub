#include <iostream>
#include <vector>
using namespace std;



int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int N;
    cin >> N;
    vector<int> T(N+2);
    vector<int> P(N+2);
    vector<int> M(N+2);
    for (int i = 1; i <= N; i++)
    {
        cin >> T[i] >> P[i];
    }
    for(int i =1;i<=N;i++){
        //아무것도 안하는 경우
        M[i+1] = max(M[i],M[i+1]);
        //일하는 경우
        if(i+T[i] <= N+1) M[i+T[i]] = max(M[i+T[i]],M[i]+P[i]);
    }
    
    cout << M[N+1];

}