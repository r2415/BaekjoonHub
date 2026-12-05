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
    int idx =0;
    while(idx < s.length()){
            while(s[idx]=='0'){
                idx--;
            }
            if ((s.length() - idx) ==2){
                idx += 2;
                cnt++;
            }
            else if ((s.length() - idx) ==1){
                idx += 1;
                cnt++;
            }
            else if(s[idx] > '6'){
                idx += 2;
                cnt++;
            }
            else if(s[idx] == '6'){
                if(s[idx+1] > '4'){
                idx += 2;
                cnt++;
                }
                else if(s[idx+1] == '4'){
                    if(s[idx+2] > '1'){
                        idx += 2;
                        cnt++;
                    }
                    else {
                        idx +=3;
                        cnt++;
                    }
                }
                else{
                    idx +=3;
                    cnt++;
                }
            }
            
            else{
                idx += 3;
                cnt++;
            }
    }
            

        cout << cnt;

    }