#include <iostream>
#include <vector>
using namespace std;


int main() {
    int N;
    cin >> N;
    vector<int> A(N);
    vector<int> B(N,0);
    for (int i = 0; i<N; i++) {
        cin >> A[i];
    }
    for (int i = 0; i<N; i++) {
        cin >> B[i];
    }
    int s= 0;
    
    for (int i =0; i<N; i++) {
        s += A[i] *B[i];
    }
    vector<int> dp(N);
    for (int i =0; i<N; i++) {
        int tmp = (B[i]==1) ? -A[i] :A[i];
        dp[i] = tmp;
    }
    for (int i =1; i<N; i++) {
        dp[i] = (dp[i-1] <0) ? dp[i]:dp[i-1] +dp[i];
    }
    int M = dp[0];
    for (int i =0; i < N; i++) {
        M = (M>dp[i]) ? M : dp[i];
    }
    cout << M+s;
    
}