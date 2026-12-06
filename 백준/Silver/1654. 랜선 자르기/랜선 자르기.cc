#include <iostream>
#include <vector>
#include <set>
#include <queue>
#include <string>
#include <algorithm>
using namespace std;




int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int K,N;
    cin >>K>>N;
    vector<long long> v(K);
    for (int i = 0; i < K; i++)
    {
        cin>>v[i];
    }
    long long sum = 0;
    for(long long i : v){
        sum+= i;
    }
    long long mx = sum / N;
    long long mn = 1;
    long long can = 0;
    while (mx>=mn)
    {
        long long i = (mx+mn)/2;
        sum = 0;
        for (int j = 0; j < K; j++)
        {
            sum+= v[j] / i;
        }
        if(sum >= N) {can = max(can,i);mn = i+1;}
        else mx = i-1;
        
        
    }
    cout << can;
    
    
    

    
    
    
    
    
    

}