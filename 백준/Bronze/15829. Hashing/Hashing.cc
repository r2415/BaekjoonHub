#include <iostream>

using namespace std;

int main()
{
  int L;
  cin >> L;
  long long sum = 0;
  for (int i = 0; i < L; i++)
  {
    char tmp;
    cin >> tmp;
    long long t = tmp - 'a' + 1;
    for (int j = 0; j < i; j++)
    {
      t *= 31;
      t %= 1234567891;
    }
    sum += t;
    
    sum %= 1234567891;
  }
  cout << sum;
}