#include <iostream>
#include <vector>
#include <deque>
#include <cmath>
using namespace std;




int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int N;
    cin >>N;
    vector<long long> v(N+1, 5);
    vector<int> dq;
    dq.push_back(1);
    dq.push_back(4);
    v[1] =1;
    v[2] = 2;
    v[3] = 3;
    v[4] =1;
    for(int i =5;i<=N;i++){
        if(static_cast<int>(sqrt(i))*static_cast<int>(sqrt(i)) ==i) {v[i] = 1;dq.push_back(i);}
        else {
            auto it = dq.size()-1;
            while(it != 0) {
                
                v[i] = min(v[i],v[dq[it]]+v[i-dq[it]]);
                it--;
            }
            
    }
    }
    cout <<v[N];
    
    
    
    
    
    
    

}