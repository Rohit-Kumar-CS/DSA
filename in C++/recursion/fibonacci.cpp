#include <iostream>
using namespace std;
int fibon(int n)
{
    if (n == 0)
    {
        return 0;
    }
    if (n == 1)
    {
        return 1;
    }

    int ans = fibon(n-1)+fibon(n-2);
    return ans;
}

int main()
{
    int n;
    cin >> n;
    int ans = fibon(n);
    cout<< ans;

}