#include <iostream>
using namespace std;

int main()
{
    // X-----------------------------------X
    // int n = 9;
    // int sum = 0;
    // for (int i = 0; i <= n; i++)
    // {
    //     sum = i + sum ;
    // }
    // cout << " sum of 1 to 9 : "<< sum ;

    // X-----------------------------------X
    int i = 2;
    int number = 17;
    while (i < number)
    {
        if (number % i == 0)
        {
            cout << " number is not prime ";
            break;
        }
        cout << " number is prime " << endl;
        i++;
    }
}