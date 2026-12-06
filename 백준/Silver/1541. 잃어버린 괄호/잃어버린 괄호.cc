#include <iostream>
#include <vector>
#include <set>
#include <queue>
#include <string>
using namespace std;




int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    queue<int> q;
    bool neg = false;

    cin >>s;
    int i = 0;
    while(i <s.length())
    {
        int start = i;
        while(s[++i]>='0' && s[i] <= '9'){
        }
        if(neg) q.push(-1 * stoi(s.substr(start,i-start)));
        else q.push(stoi(s.substr(start,i-start)));
        if(s[i] == '-')neg = true;
        i++;
    }
    int sum =0;
    while(!q.empty()){
        sum += q.front();
        q.pop();
    }
    cout <<sum;
    

    
    
    
    
    
    

}