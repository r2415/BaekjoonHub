#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>

using namespace std;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T,n;
    unordered_map<string,int> m;
    cin>>T;
    for (int i = 0; i < T; i++)
    {
        cin>>n;
        
        m.clear();
        for (int j = 0; j < n; j++)
        {
            string a,b;
            cin >>a>>b;
            m[b]++;
        }
        unsigned long long ans = 1;
        for(const auto&[str,count]:m){
            ans *= count+1;
        }
        ans -= 1;
        cout << ans<<'\n';

        
    }
    
    

}