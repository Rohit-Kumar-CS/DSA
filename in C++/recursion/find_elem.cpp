#include<iostream>
using namespace std;

bool find(int arr[] , int n ,int k ){
    if( n == 0 )
    return false;
    if (arr[0] == k )
    {
        return true;
    }
    else{
        bool ans = find(arr+1 , n-1 , k);
        return ans;
    }
    
}

int main(){
    int arr[10] = {2,4,6,8,10,13,15,17,19,20};
    int size = sizeof(arr) / sizeof(arr[0]);
    bool ans = find(arr , size , 6);
    cout<<ans;
}