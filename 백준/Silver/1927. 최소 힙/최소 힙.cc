#include <iostream>
#include <vector>
#include <queue>
using namespace std;




int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int N;
    cin>>N;
    priority_queue<int,vector<int>,greater<int>> p;
    for (int i = 0; i < N; i++)
    {
        int x;
        cin >>x;
        if(!x){
            if(p.empty()) cout << 0 <<'\n';
            else {cout << p.top() <<'\n';p.pop();}
            
        }
        else{
            p.push(x);
        }
    }
    
    
    
    

    
    
    
    
    
    

}