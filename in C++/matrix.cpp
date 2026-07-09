#include <iostream>
using namespace std;
int main()
{
    cout << "1. Pattern " << endl;
    int n = 4;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout << "+" << " ";
        }
        cout << endl;
    }

    cout << "2. Pattern " << endl;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i << " ";
        }
        cout << endl;
    }
    cout << "3. Pattern " << endl;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }
    cout << "4. Pattern " << endl;
    int i1 = 1;
    while (i1 <= n)
    {
        int j1 = 1;
        while (j1 <= i1)
        {
            cout << i1 << " ";
            j1++;
        }
        cout << endl;
        i1++;
    }
    cout << "5. Pattern " << endl;
    int i11 = 1;
    while (i11 <= n)
    {
        int j11 = 1;
        while (j11 <= i11)
        {
            cout << i11 << " ";
            j11++;
        }
        cout << endl;
        i11++;
    }
    cout << "6. Pattern " << endl;
    int i2 = 1;
    while (i2 <= n)
    {
        int j2 = 1;
        int value = i2;
        while (j2 <= i2)
        {
            cout << value << " ";
            value = value + 1;
            j2++;
        }
        cout << endl;
        i2++;
    }
    cout << "7. Pattern " << endl;
    int i12 = 1;
    while (i12 <= n)
    {
        int j12 = 1;

        while (j12 <= i12)
        {
            cout << i12 + j12 - 1 << " ";
            j12++;
        }
        cout << endl;
        i12++;
    }
    cout << "8. Pattern " << endl;
    int i3 = 1;
    while (i3 <= n)
    {
        int j3 = 1;
        while (j3 <= i3)
        {
            cout << i3 - j3 + 1 << " ";
            j3++;
        }
        cout << endl;
        i3++;
    }
    cout << "9. Pattern " << endl;
    int row = 1;
    while (row <= n)
    {
        int col = 1;
        while (col <= n)
        {
            cout << char('A' + row - 1) << " ";
            col++;
        }
        cout << endl;
        row++;
    }
    cout << "10. Pattern " << endl;
    int row1 = 1;
    while (row1 <= n)
    {
        int col1 = 1;
        while (col1 <= n)
        {
            cout << char('A' + col1 - 1) << " ";
            col1++;
        }
        cout << endl;
        row1++;
    }
    
    cout << "11. Pattern " << endl;
    int row2 = 1;
    while (row2 <= n)
    {
        int col2 = 1;
        char start = 'A';
        while (col2 <= n)
        {
            cout << start << " ";
            start = start + 1;
            col2++;
        }
        cout << endl;
        row2++;
    }
    
}