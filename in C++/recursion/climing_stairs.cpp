#include <iostream>
using namespace std;
int count_clinb_stair(int n)
{
    if (n < 0)
    {
        return 0;
    }
    if (n == 0)
    {
        return 1;
    }
    int ans = count_clinb_stair(n - 1) + count_clinb_stair(n - 2);
    return ans;
}
int main()
{
    int n;
    cin >> n;
    int ans = count_clinb_stair(n);
    cout<<ans;
}