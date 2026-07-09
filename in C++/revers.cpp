// #include <iostream>
// using namespace std;

// int reversarr(int arr[], int n)
// {
//     int start = 0;
//     int end = n - 1;
//     while (start <= end)
//     {
//         swap(arr[start], arr[end]);
//         start++;
//         end--;
//     }
// }
// int printarr(int arr[], int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
// }
// int main()
// {
//     int arr[5] = {4, 6, 2, 74, 4};

//     reversarr(arr, 5);
//     printarr(arr, 5);
// }
// --------------------------------------------------->>
// #include <iostream>
// using namespace std;

// int reversarr(int arr[], int n)
// {
   
//     for(int i = 0; i < n;i= i+2)
//     {
//         if(i+1 < n){
//           swap(arr[i], arr[i+1]);
//         }
//     }
// }
// int printarr(int arr[], int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
// }
// int main()
// {
//     int arr[7] = {4, 6, 2, 74, 4 ,5 , 55};

//     reversarr(arr, 7);
//     printarr(arr, 7);
//     return 0;
// }

// --------------------------------------------------->>
#include <iostream>
using namespace std;

int main(){
    int arr[5] = { 3,5,2,3,5};
    int ans = 0;
    for(int i = 0; i < 5; i++){
         ans = ans ^ arr[i];
    }
    cout<<ans;
    return 0;
}