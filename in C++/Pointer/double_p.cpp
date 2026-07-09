#include <iostream>
using namespace std;
int update( int **p){
    // p += 1; 
    // *p += 1; 
    **p += 1; 
}
int main()
{
    int i = 5;
    int *ptr = &i;
    int **pptr = &ptr;
    

    // cout << " value  of  i    :  " << i << endl;
    // cout << " Addres of i    >:  " << &i << endl;
    // cout << " value of ptr    :  " << ptr << endl;
    // cout << " Addres of ptr  >:  " << &ptr << endl;
    // cout << " value of *ptr   :  " << *ptr << endl;
    // cout << " value of pptr   :  " << pptr << endl;
    // cout << " Addres of pptr >:  " << &pptr << endl;
    // cout << " value of **pptr :  " << **pptr << endl;
    // cout << " value of *pptr :  " << *pptr << endl;

    // cout << endl<< "\n\n\n";

    // cout << i << endl;
    // cout << *ptr << endl;
    // cout << **pptr << endl;

    // cout << endl << &i << endl;
    // cout << ptr << endl;
    // cout << *pptr << endl;

    // cout << endl << &ptr << endl;
    // cout << pptr << endl;

    // cout << endl << &pptr << endl;

   cout<<i<<endl; 
   cout<<ptr<<endl; 
   cout<<pptr<<endl; 
   update(pptr);
   cout<<i<<endl; 
   cout<<ptr<<endl; 
   cout<<pptr<<endl; 
}