// #include <iostream>
// #include <math.h>
// using namespace std;
// int main()
// {
//     // int a = 4;
//     // int b = 4;
//     // int c = 3;
//     // cout << ~a << endl;
//     // cout << "b | c " << (b | c) << endl;
//     // cout << "c ^ b " << (c ^ b) << endl;
//     // cout << "a & b " << (a & b) << endl;
//     // cout << "a << b " << (a << b) << endl;
//     // cout << "a >> b " << (a >> b) << endl;
//     // int i = 0, n = 10;
//     // int a1 = 0, b1 = 1;
//     // cout << a1 <<" "<< b1;
//     // while (i <= n)
//     // {
//     //     int number = a1 + b1;
//     //     cout <<" "<< number;
//     //     a1 = b1;
//     //     b1 = number;
//     //     i++;
//     // }

//     int n;
//     cin >> n;
//     int ans = 0;
//     int i = 0;
//     while (n != 0)
//     {
//         int bit = n & 1;
//         ans = (bit * pow(10, i)) + ans;
//         n = n >> 1;
//         i++;
//     }
//     cout << ans;
// }

#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    // int n;
    // cin >> n;
    // int ans = 0;
    // int i = 1;  // We can use i to represent the current power of 10
    // while (n != 0)
    // {
    //     int bit = n & 1;
    //     ans += bit * i;
    //     n = n >> 1;
    //     i *= 10;  // Move to the next place value in binary
    // }
    // cout << ans;
    // int n1 = 5;
    // int t = 0;

    // while (n1 > 0)  // Loop until n1 becomes 0
    // {
    //     t = n1 % 2;  // Get the LSB
    //     cout << t;   // Print the current bit
    //     n1 = n1 / 2; // Divide by 2 to shift bits right
    // }

    // return 0;

    int n2;
    cin >> n2;
    int i = 0, ans = 0;
    while (n2 != 0)
    {
        int digit = n2 % 10;

        if (digit == 1)
        {
            ans = ans + pow(2, i);
        }
        n2 = n2 / 10;
        i++;
    }
    cout << ans;
}
