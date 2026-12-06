#include <iostream>
#include <vector>

using namespace std;




int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int N,M;
    cin >>N>>M;
    vector<int> v(N);
    vector<int> S(N);
    for(int i =0;i<N;i++){
        cin >> v[i];
        
    }
    S[0] = v[0];
    for(int i =0;i<N-1;i++){
        S[i+1] = S[i] + v[i+1];
        
    }
    for (int i = 0; i < M; i++)
    {
        int a,b;
        int sum =0;
        cin >>a>>b;
        
        cout <<S[b-1] -S[a-2]<<'\n';
    }
    
    
    
    
    
    
    

}