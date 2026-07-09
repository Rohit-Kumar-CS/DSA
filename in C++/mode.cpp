#include <iostream>
using namespace std;
int mode(int a, int b, int m)
{
  int res = 1;
  while (b > 0)
  {
    if (b & 1)
    {
      res = (1LL * (res) * (a) % m) % m;
    }
    a = (1LL * (a) % m * (a) % m) % m;
    b = b >> 1;
  }
  return res;
}
int mode2(int num, int a, int b)
{
  int res = 1;
  while (b > 0)
  {
    res = (1LL * res * a);
    b = b - 1;
  }
  int m = res + 7;
  int ans = (num%m);
  return ans;
}
int main()
{
  int a, b, m;
  int ans = mode(4, 3, 10);
  cout << (1 & 1) << endl; // find even and odd
  cout << ans;
  int ans2 = mode2(2121 , 10 , 9 );
  cout<< "\n "  << ans2;
}