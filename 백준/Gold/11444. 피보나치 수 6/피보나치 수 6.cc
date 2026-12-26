#include <iostream>
#include <vector>
using namespace std;
using Matrix = vector<vector<long long>>;


Matrix mat_mul(Matrix A, Matrix B){
    Matrix result(2,vector<long long>(2,0));
    result[0][0] = ((A[0][0] * B[0][0])%1000000007 + (A[0][1] * B[1][0])%1000000007)%1000000007;
    result[0][1] = ((A[0][0] * B[0][1])%1000000007 + (A[0][1] * B[1][1])%1000000007)%1000000007;
    result[1][0] = ((A[1][0] * B[0][0])%1000000007 + (A[1][1] * B[1][0])%1000000007)%1000000007;
    result[1][1] = ((A[1][0] * B[0][1])%1000000007 + (A[1][1] * B[1][1])%1000000007)%1000000007;
    return result;
}
Matrix mat_pow(Matrix m, long long n){
    Matrix result(2,vector<long long>(2,0));
    result[0][0] =1;
    result[1][1] = 1;
    if(n==0) return result;
    else if(n==1) return m;
    else{
        if(!(n%2)){
            Matrix tmp = mat_pow(m,n/2);
            return mat_mul(tmp,tmp);
        }
        else {
            Matrix tmp = mat_pow(m,(n-1)/2);
            return mat_mul(m,mat_mul(tmp,tmp));
        }
    }
}



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N;
    cin >> N;
    Matrix mat(2,vector<long long>(2,0));
    mat[0][0]=1;
    mat[0][1] = 1;
    mat[1][0] = 1;
    mat = mat_pow(mat,N);
    long long result = 0;
    if(N==1) result = 1;
    else if(N>1) {
       result = mat[1][0] %1000000007;
    }
    cout << result;
    return 0;
}