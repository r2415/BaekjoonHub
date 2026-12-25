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
    int j;
    cin >> tmp;
    j = tmp - 'a' + 1;
    sum += j * pow(31, i);
  }
  cout << sum % 1234567891;
}