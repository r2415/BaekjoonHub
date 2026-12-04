#include <iostream>
using namespace std;

unsigned long long F(int n){
    if(n==1) return 1;
    int k = 0;
    int tmp = n;
    for (int i = 1;i<tmp ;i+=2 ) {
        tmp -=i;
        k++;
    }
    if (!tmp) return 2*k-1;
    else if (1<=tmp && tmp <= k ) return 2*k;
    else return 2*k +1;
    
    
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int T;
    cin >> T;
    int x,y;
    for (int i =0;i<T ;i++ ) {
        cin >> x>> y;
        cout << F(y-x)<<'\n';
    }
    return 0;
}