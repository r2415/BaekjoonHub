#include <iostream>
using namespace std;


unsigned long long fact(int i){
    if(i == 0 || i == 1) return 1;
    return i*fact(i-1);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int N;
    cin >> N;
    cout << fact(N);
}