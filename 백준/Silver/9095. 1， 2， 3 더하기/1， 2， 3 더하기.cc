#include <iostream>
#include <vector>

using namespace std;

int main(){
    int T,n;
    cin >> T;
    vector<int> v(12,0);
    v[0] =0;
    v[1] =1;
    v[2] = 2;
    v[3] =4;
    for (int i = 0; i < T; i++)
    {
        cin >> n;
        for(int j =4;j<=n;j++){
            if(v[j]!=0) continue;
            v[j] = v[j-1] + v[j-2] + v[j-3];
        }
        cout << v[n] <<'\n';
    }
    
}