#include<iostream>
using namespace std;
int sum(int arr[] , int n){
    if( n == 0 )
    return 0;
    if (n ==1)
    {
        return arr[0];
    }

        int ans = sum(arr+1 , n-1);
        return arr[0] + ans;    
}

int main(){
    int arr[10] = {2,4,6,8,10};
    int size = sizeof(arr) / sizeof(arr[0]);
    int ans = sum(arr , size);
    cout<<ans;
}