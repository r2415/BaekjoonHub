#include <iostream>
#include <set>
#include <string>
using namespace std;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int N;
    int cnt =0;
    cin >> N;
    string a="",b ="";
    set<string> v = {"ChongChong"};
    for(int i =0;i<N;i++){
        cin >>a >>b;
        if(v.count(a)+v.count(b) == 0) continue;
        if(v.count(a)){
            v.insert(b);
        }
        else{
            v.insert(a);
        }
    }
    cout << v.size();
    
}