#include <iostream>
using namespace std;
int update(int& r){
   r+=2;
//    return r; 
}

int main()
{
    // int a = 6;
    // int &j = a;

    // cout << "This is value of a :  " << a << endl;
    // cout << "This is value of j :  " << j << endl;
    // a++; 
    // cout << "This is value of a :  " << a << endl;
    // j++;
    // cout << "This is value of j :  " << j << endl;

   int b = 5;
   cout<< " befor update b " << b << endl;
   update(b);
   cout<< " after update b " << b << endl;
}