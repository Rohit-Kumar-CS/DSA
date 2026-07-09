#include <iostream>
#include <limits> // For INT32_MIN and INT32_MAX

using namespace std;

int main()
{
    int num;
    cout << "Enter a number: ";
    cin >> num;
    int temp = 0;
    int new_num = 0;
    
    while (num != 0)
    {
        temp = num % 10;

        // Check for potential overflow/underflow before updating new_num
        if (new_num > (INT32_MAX / 10) || (new_num == INT32_MAX / 10 && temp > 7))
        {
            cout << "Overflow detected!";
            return 0;
        }
        if (new_num < (INT32_MIN / 10) || (new_num == INT32_MIN / 10 && temp < -8))
        {
            cout << "Underflow detected!";
            return 0;
        }
        
        new_num = (new_num * 10) + temp;
        num = num / 10;
    }
    
    cout << "Reversed number: " << new_num << endl;
    return 0;
}

// #include <iostream>
// #include <vector>
// using namespace std;
// int main()
// {
//     int num;
//     cout << "Enter a nunmber: ";
//     cin >> num;
//     int temp = 0;
//     vector<int>new_num;
//     while (num != 0)
//     {
//         temp = num % 10;
//         new_num.push_back(temp);
//         num = num / 10;
//     }

//     for (int i = 0; i < new_num.size(); i++)
//     {
//         cout<<new_num[i];
//     }
// }
