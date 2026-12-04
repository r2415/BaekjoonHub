#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int N;
    string s = "";
    int n;
    cin >> N;
    vector<int> v;
    for (int i = 0; i < N; i++)
    {
        cin >> s;
        if(s=="push") {
            cin >> n;
            v.push_back(n);
        }
        else if(s=="front") {
            if(v.empty()) cout << -1 << '\n';
            else cout << v.front() << '\n';
        }
        else if(s=="back") {
            if(v.empty()) cout << -1 << '\n';
            else cout << v.back() << '\n';
        }
        else if(s=="size") cout << v.size()<<'\n';
        else if(s=="empty") {
            if(v.empty()) cout << 1 << '\n';
            else cout << 0<< '\n';
        }
        else if(s=="pop") {
            if(v.empty()) cout << -1 << '\n';
            else {
                cout << v.front() << '\n';
            v.erase(v.begin());
        }
        }
    }
    
}