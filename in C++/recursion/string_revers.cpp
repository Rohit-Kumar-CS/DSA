#include <iostream>
using namespace std;
void revers(string &str, int i, int j)
{
    cout << " ==> " << str << endl;
    if (i > j)
    {
        return;
    }

    swap(str[i], str[j]);
    i++;
    j--;

    revers(str, i, j);
}

int main()
{
    string name = "rohit";
    revers(name, 0, name.length() - 1);
    cout << endl << name;
}