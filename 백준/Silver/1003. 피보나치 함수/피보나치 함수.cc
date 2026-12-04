#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int T;
    vector<vector<int>> sum(41,vector<int>(2,0));
    cin >> T;
    int N;
    sum[0][0] = 1;
    sum[1][1] = 1;
    for(int i = 2;i<41;i++){
        sum[i][0] = sum[i-1][0] + sum[i-2][0];
        sum[i][1] = sum[i-1][1] + sum[i-2][1];
    }
    for (int i = 0; i < T; i++)
    {
        cin >> N;
        
        cout << sum[N][0] << ' ' << sum[N][1]<<'\n';
        
        
    }
    


    


    
    
    
}