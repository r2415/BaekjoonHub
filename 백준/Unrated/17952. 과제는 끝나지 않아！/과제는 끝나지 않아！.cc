#include <iostream>
#include <vector>
#include <deque>
#include <tuple>
using namespace std;


    
    




int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int N;
    cin >> N;
    int a,b,c;
    deque<tuple<int,int>> dq;
    int sum =0;
    for(int i =0;i<N;i++){
        cin >>a;
        if(!a) {get<1>(dq.front()) -= 1;if(get<1>(dq.front()) ==0 ) {sum += get<0>(dq.front());dq.pop_front();}}
        else {
            cin >> b>> c;
            if (c==1) sum += b;
            else dq.push_front(make_tuple(b,c-1));
        }
    }
    cout <<sum;
}