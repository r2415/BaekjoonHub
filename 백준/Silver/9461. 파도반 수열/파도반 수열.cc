#include <iostream>
#include <vector>

using namespace std;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T,N;
    vector<long long> v(101);
    v[1] = 1;
    v[2] = 1;
    v[3] = 1;
    v[4] = 2;
    v[5] = 2;
    cin >>T;
    for (int i = 0; i < T; i++)
    {
        cin >>N;
        for (int j = 6; j <= N; j++)
        {
            v[j] = v[j-1] + v[j-5];
        }
        cout << v[N] <<'\n';
    }
    
    
    
    

}