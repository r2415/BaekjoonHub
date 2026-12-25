#include <iostream>
#include <cmath>

using namespace std;

int main()
{
  int L;
  cin >> L;
  int sum = 0;
  for (int i = 0; i < L; i++)
  {
    char tmp;
    cin >> tmp;
    tmp = tmp - 'a' + 1;
    sum += (static_cast<int>(tmp * pow(31, i))) % 1234567891;
    sum %= 1234567891;
  }
  cout << sum;
}