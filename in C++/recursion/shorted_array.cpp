#include<iostream>
using namespace std;

bool is_shorted(int arr[] , int n){
    if( n == 1 || n == 0 )
    return true;
    if (arr[0]>arr[1] )
    {
        return false;
    }
    else{
        bool ans = is_shorted(arr+1 , n-1);
        return ans;
    }
    
}

int main(){
    int arr[10] = {2,4,6,8,10,13,15,17,19,20};
    int size = sizeof(arr) / sizeof(arr[0]);
    bool ans = is_shorted(arr , size);
    cout<<ans;
}