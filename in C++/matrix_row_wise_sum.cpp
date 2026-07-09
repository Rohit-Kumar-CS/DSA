#include <iostream>
using namespace std;
int printsum_row(int arr[3][3], int row, int col)
{
    cout << "row wise sum matrix " << endl;
    for (int i = 0; i < row; i++)
    {
        int sum = 0;
        for (int j = 0; j < col; j++)
        {
            sum += arr[i][j];
        }
        cout << sum << " " << endl;
    }
}
int printsum_col(int arr[3][3], int row, int col)
{
    cout << "column wise sum matrix " << endl;
    for (int i = 0; i < row; i++)
    {
        int sum = 0;
        for (int j = 0; j < col; j++)
        {
            sum += arr[j][i];
        }
        cout << sum << " ";
    }
    cout<<endl;
}

int largestRowSum(int arr[3][3], int row, int col)
{
    int max = INT16_MIN;
    int rowindex = -1;
     cout << "Largest number sum of row in matrix : " << endl;
    for (int i = 0; i < row; i++)
    {
        int sum = 0;
        for (int j = 0; j < col; j++)
        {
            sum += arr[i][j];
        }
        if (sum > max)
        {
            rowindex++;
            max = sum;
        }
        
    }
    cout<<max;  
    return rowindex;
}
int main()
{

    int arr[3][3] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int sum1 = 0;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    printsum_row(arr, 3, 3);
    printsum_col(arr, 3, 3);
    int row = largestRowSum(arr, 3, 3);
    cout<<"\nindex : "<< row;
}