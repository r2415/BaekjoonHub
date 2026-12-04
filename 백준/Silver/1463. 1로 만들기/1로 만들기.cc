#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int N;
    int cnt = 0;
    cin >> N;
    vector<int> v(1e6,0);
    v[1] = 0;
    v[2] = 1;
    v[3] = 1;
    int a,b,c;
    for(int i =4;i<=N;i++){
        a = v[i-1] +1;
        b = (i%2==0) ? v[i/2] +1 : 1e9;
        c = (i%3==0) ? v[i/3] +1 : 1e9;
        v[i] = min(a, min(b, c));
    }
    cout << v[N];
}