#include <iostream>
using namespace std;
int update(int *p)
{
    *p = *p+1;
}

int sum(int arr[],int n){
     int sum1 = 0;
     for (int i = 0; i < n; i++)
     {
        sum1 += arr[i];
     }
     return sum1;
}
int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    int *p = &arr[0];
    cout << "before update : " << *p << endl;
    update(p);
    cout << "after update : " << *p << endl;

    cout << "sum of arr last 2 index : " << sum(arr+3, 2) << endl;

    return 0;
}