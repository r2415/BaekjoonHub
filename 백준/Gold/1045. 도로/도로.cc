#include <iostream>
#include <vector>
#include <utility>
#include <tuple>
#include <queue>
#include <functional>
using namespace std;

int main(){
  int N,M=0;
  char c = 0;
  priority_queue<tuple<int,int>,vector<tuple<int,int>>,greater<tuple<int,int>>> p;
  priority_queue<tuple<int,int>> a;
  priority_queue<tuple<int,int>,vector<tuple<int,int>>,greater<tuple<int,int>>> b;
  
  cin >> N >> M;
  vector<int> v(N);
  for (int i =0;i<N;i++){
    v[i] = i;
  }
  for(int i =0;i<N;i++){
    for(int j =0;j<N;j++){
    cin >> c;
    if(c=='Y' && i<j){
      p.push(make_tuple(i,j));
    }
  }
  }
  tuple<int,int> tmp = make_tuple(0,0);
  int k,l=0;
  while(!p.empty()){
  tmp = p.top();
  p.pop();
  k = get<0>(tmp);
  l = get<1>(tmp);
  if(v[k] != v[l]){
    for(int i =0;i<N;i++){
      if(v[i]==v[l] && i!=l){
        v[i]=v[k];
      }
    }
    v[l] = v[k];
    a.push(tmp);
  }
  else{
    b.push(tmp);
  }
  }
  if(a.size() < N-1 || b.size() < M-N+1){
    cout << -1;
    return 0;
  }
  else{
    while(a.size() !=M){
    a.push(b.top());
    b.pop();
  }
  }
  vector<int> cnt(N);
  while(!a.empty()){
  for(int i =0;i<N;i++){
    if(get<0>(a.top()) == i ||get<1>(a.top()) == i){
      cnt[i]++;
    }
    
  }
  a.pop();
}
for(int i =0;i<N;i++){
  cout << cnt[i] << " ";
}
}
