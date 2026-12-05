#include <iostream>
#include <vector>
using namespace std;


    
    




int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int N;
    cin >> N;
    vector<unsigned long long> v(N+1);
    v[0] = 0;
    v[1] = 1;
    v[2] = 1;
    v[3] = 2;
    for(int i=4;i<=N;i++){
        for(int j =1;j<=i-2;j++){
            v[i] += v[j];
        }
        v[i] += 1;
    }
    cout << v[N];
}