#include <iostream>
using namespace std;
int main()
{
    int row;
    int col;
    cout<<" Enter number of rows : ";
    cin >> row;
    cout<<" Enter number of column : ";
    cin >> col;

    int **arr = new int *[row];
    for (int i = 0; i < row; i++)
    {
        arr[i] = new int[col];
    }

    cout<<"Enetr the value of 2D array : "<<endl;   
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> arr[i][j];
        }
    }
    cout << endl;
    cout<<"Your 2D array: "<<endl;   
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    for (int i = 0; i < row; i++)
    {
         delete []arr[i];
    }
    
    delete []arr; 
}