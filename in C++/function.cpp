#include <iostream>
using namespace std;
int power(int a, int b)
{
    if (b == 0)
        return 1;
    else
        return a * power(a, b - 1);
}
int main()
{
    int n, m;
    cin >> n;
    cin >> m;
    cout << power(n, m);
    return 0;
}