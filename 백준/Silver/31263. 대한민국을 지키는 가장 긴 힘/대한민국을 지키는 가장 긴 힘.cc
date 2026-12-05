#include <iostream>
#include <vector>
#include <string>
using namespace std;



int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int N;
    int cnt = 0;

    cin >> N;
    string s;
    cin >> s;
    while(!s.empty()){
        if(s.length()>=3){
        if(s[0] > '6'){
            s = s.substr(2);
            cnt++;
        }
        else if(s[0] == '6'){
            if(s[1]>'4'){
                s = s.substr(2);
                cnt++;
            }
            else if(s[1] == '4'){
                if(s[2] >'1'){
                    s = s.substr(2);
                    cnt++;
                }
                else if(s[2] == '1'){
                    s = s.substr(3);
                    cnt++;
                }
            }
        }
        else{
            s = s.substr(3);
            cnt++;
        }
    }
        
        else{
            s.clear();
            cnt++;
        }
        
    }
    cout << cnt;


}