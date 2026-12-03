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
    string tmp ="";
    set<string> v;
    for(int i = 0;i<N;i++){
        cin >> tmp;
        if (tmp == "ENTER") {
            cnt += v.size();
            v.clear();
            }
        else{
            v.insert(tmp);
        }
    }
    cnt += v.size();
    cout << cnt;
}