#include <iostream>
#include <vector>
#include <deque>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int N;
    cin  >> N;
    vector<int> A(N);
    for(int i = 0; i<N;i++){
        cin >> A[i];
    }
    deque<int> B;
    int tmp;
    for(int i = 0; i<N;i++){
        cin >> tmp;
        if(A[i] == 1) continue;
        B.push_back(tmp);
    }
    int M;
    cin >> M;
    vector<int> C(M);
    for(int i = 0; i<M;i++){
        cin >> C[i];
    }
    int x;
    for(int j = 0;j<M;j++){
        x= C[j];
        B.push_front(x);
        x = B.back();
        B.pop_back();
        cout << x<<' ';
    }
    
}