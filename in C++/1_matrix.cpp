#include <iostream>
using namespace std;

int main()
{
    cout << "This for loop pearten " << endl;
    int n = 3;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout << j;
        }
        cout << endl;
    }
    cout << " 1. This while loop pearten " << endl;
    int i1 = 1;
    while (i1 <= 4)
    {
        int j1 = 1;
        while (j1 <= 4)
        {
            cout << j1;
            j1++;
        }
        cout << endl;
        i1++;
    }
    cout << " 2. This while loop pearten " << endl;
    int i2 = 1;
    int count = 1;
    while (i2 <= n)
    {
        int j2 = 1;
        while (j2 <= n)
        {
            cout << " " << count;
            count = count + 1;
            j2++;
        }
        cout << endl;
        i2++;
    }
    cout << "11. Pattern " << endl;
    int row2 = 1;
    char start = 'a';
    while (row2 <= n)
    {
        int col2 = 1;
        while (col2 <= n)
        {
            cout << start << " ";
            start = start + 1;
            col2++;
        }
        cout << endl;
        row2++;
    }

    cout << "12. Pattern " << endl;
    int row3 = 1;
    while (row3 <= n)
    {
        int col3 = 1;
        while (col3 <= n)
        {
            cout << char(row3 + col3 - 1 + 'a' - 1) << " ";
            col3++;
        }
        cout << endl;
        row3++;
    }
    cout << "13. Pattern " << endl;
    int k = 1;
    while (k <= n)
    {
        int l = 1;
        while (l <= k)
        {
            cout << " " << char(k + 'a' - 1);
            l++;
        }
        cout << endl;
        k++;
    }
    cout << "14. Pattern " << endl;
    int row4 = 1;
    int val = 1;
    while (row4 <= 5)
    {
        int col4 = 1;
        while (col4 <= row4)
        {
            cout << char(val + 'A' - 1) << " ";
            val = val + 1;
            col4++;
        }
        cout << endl;
        row4++;
    }
    cout << "15. Pattern " << endl;
    int row5 = 1;
    while (row5 <= 5)
    {
        int col5 = 1;
        while (col5 <= row5)
        {
            cout << char(row5 + col5 - 1 + 'A' - 1) << " ";
            col5++;
        }
        cout << endl;
        row5++;
    }
    cout << "16. Pattern " << endl;
    int row6 = 1;
    int n1 = 5;
    while (row6 <= n1)
    {
        int col6 = 1;
        char start1 = 'A' + n1 - row6;
        while (col6 <= row6)
        {
            cout << start1 << " ";
            start1 = start1 + 1;
            col6++;
        }
        cout << endl;
        row6++;
    }
    cout << "17. Pattern " << endl;
    int row7 = 1;
    int n2 = 5;
    while (row7 <= n1)
    {
        int col7 = 1;
        char start2 = row7 + 'a' - 1;
        while (col7 <= n2)
        {
            cout << start2 << " ";
            start2 = start2 + 1;
            col7++;
        }
        cout << endl;
        row7++;
    }
     cout << "18. Pattern " << endl;
    int row8 = 1;
    int n3 = 5;
    while (row8 <= n3)
    {
         int space = n3 - row8;
        while (space)
        {
            cout << "  ";
            space--;
        }
        
        int col8 = 1;
        while (col8 <= row8)
        {
            cout <<" *";
            col8++;
        }
        cout << endl;
        row8++;
    }
}