#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int M,n;
    cin >> M;
    string s = "";
    vector<int> v(20);
    vector<int> S;
    for(int i =1;i<21;i++){
        v[i-1] = i;
    }
    for (int i = 0; i < M; i++)
    {
        cin >>s;
        if(s=="all") S = v;
        else if(s=="empty") S.clear();
        else{
            cin >> n;
            if(s=="add" && find(S.begin(),S.end(),n) == S.end()){
                S.push_back(n);
            }
            else if(s=="remove" && !S.empty()){
                S.erase(find(S.begin(),S.end(),n));
            }
            else if(s=="check"){
                if(find(S.begin(),S.end(),n)==S.end()) cout << 0 << '\n';
                else cout << 1 << '\n';

            }
            else if(s=="toggle"){
                if(find(S.begin(),S.end(),n)==S.end()) S.push_back(n);
                else S.erase(find(S.begin(),S.end(),n));
            }

        }
    }
    


    
    
    
}