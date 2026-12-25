#include <iostream>
#include <string>

using namespace std;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int L;
  string s;
  cin >> L>>s;
  long long sum = 0;
  long long r = 1;
  for (int i = 0; i < L; i++)
  {
    long long tmp = s[i] -'a' +1;
    sum = (sum + tmp *r) % 1234567891;
    r = (r*31)%1234567891;
  }
  cout << sum;
}