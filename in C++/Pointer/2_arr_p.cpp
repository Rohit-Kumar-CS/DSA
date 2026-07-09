#include <iostream>
using namespace std;
int main()
{
       int arr[10] = {4,7,2,5,17,14};
       cout<<" 1th :  "<<arr<<endl;
       cout<<" 2th :  "<< *arr <<endl;
       cout<<" 3th :  "<<*arr+1<<endl;
       cout<<" 4th :  "<<(*arr)+1<<endl;
       cout<<" 5th :  "<<*(arr+1)<<endl;
       cout<<" 6th :  "<<arr[3]<<endl;
       cout<<" 7th :  "<<*(arr+3)<<endl;

       int i = 5;
       cout<<" 8th :  "<<i[arr]<<endl;
    int temp[10] = {3,5,2,6};
    cout<<sizeof(temp)<<endl;   
    cout<<sizeof(&temp)<<endl;   
    cout<<sizeof(*temp)<<endl;   
   int *ptr = &temp[0];
   cout<<sizeof(ptr)<<endl;
   cout<<sizeof(*ptr)<<endl;
   cout<<sizeof(&ptr)<<endl;

    return 0;
}