#include <iostream>
using namespace std;
bool revers(string str, int i, int j)
{
    //     cout << " ==> " << str << endl;
    //     if (str[i] != str[j])
    //     {
    //         return false;
    //     }
    //     else
    //     {
    //         i++;
    //         j--;
    //         revers(str, i, j);
    //     }
    // return true;

    if (i > j)
    {
        return true;
    }
    if (str[i] != str[j])
    {
        return false;
    }
    else
    {
        return revers(str, i + 1, j - 1);
    }
}

int main()
{
    string name = "irohori";
    bool n = revers(name, 0, name.length() - 1);
    cout << n;
}