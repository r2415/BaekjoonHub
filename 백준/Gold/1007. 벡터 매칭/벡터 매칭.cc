#include <iostream>
#include <vector>
#include <cmath>
#include <utility>
#include <iomanip>
using namespace std;
double F(int i, int n, pair<int,int> p);

int N =0;
vector<pair<int, int>> v;
int main(){
  int T =0;
  int x=0;
  int y=0;
  cin >> T;
  for(int i =0;i<T;i++){
  cin >> N;
  v = vector<pair<int,int>>(N);
  for(int i =0;i<N;i++){
    cin >> x;
    cin >> y;
    v[i] = make_pair(x,y);
  }
  cout << fixed << setprecision(12) << F(0,0,{0,0})<< endl;
  }
}

double F(int i, int n, pair<int,int> p){
  if( N < 2*i- 2*n || 2*n > N){
    return INFINITY;
  }
  if(i==N && n == int(N / 2)) return double(hypot(p.first,p.second));
  return min(F(i+1,n,make_pair(p.first-v[i].first,p.second-v[i].second)),F(i+1,n+1,make_pair(p.first+v[i].first,p.second+v[i].second)));
}