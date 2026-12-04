#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int N;
    cin >>N;
    vector<int> v(N+1,0);
    for(int i =1;i<=N;i++){
        v[i] = i;
    }
    int M;
    cin >>M;
    int a,b;
    int tmp1, tmp2;
    int cnt =0;
    for(int i =0;i<M;i++){
        cin >> a >> b;
        tmp1 = v[a];
        tmp2 = v[b];
        if(tmp1 != tmp2){
            if (tmp2 ==1)
            for(int j =1;j<=N;j++){
                if(v[j]!=tmp1) continue;
                v[j] =1;
                cnt++;
            }
            else if(tmp1 ==1)
            for(int j =1;j<=N;j++){
                if(v[j]!=tmp2) continue;
                v[j] =1;
                cnt++;
            }
            else
            for(int j =1;j<=N;j++){
                if(v[j]!=tmp2) continue;
                v[j] =tmp1;
            }
        }
    }
    cout << cnt;
}