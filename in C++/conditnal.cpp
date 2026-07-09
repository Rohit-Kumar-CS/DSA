#include <iostream>
using namespace std;

int main()
{
    // X-----------------------------------------X
    // int a,b;
    // cout << "Enter a : ";
    // cin >> a;
    // cout << "Enter b : ";
    // cin >> b;
    // if(a >= b){
    //     cout << "a is greter  "<<a ;
    // }
    // else {
    //     cout << "b is greater "<<b;
    // }

    // X-----------------------------------------X
    // char input;
    // cout << " Enetr any Type of element : ";
    // cin >> input;

    // if (input >= '0' && input <= '9')
    // {
    //     cout << "Your entered element is integer ";
    // }

    // else if (input >= 'A' && input <= 'Z')
    // {
    //     cout << "Your entered element is upper case character ";
    // }

    // else if (input >= 'a' && input <= 'z')
    // {
    //     cout << "Your entered element is a lower case character ";
    // }
    // else
    // {
    //     cout << " Your entered element is a spacel character ";
    // }

    int a,b,c;
    cout << "Enetr a : ";
    cin >> a;
    cout << "Enetr b : ";
    cin >> b;
    cout << "Enetr c : ";
    cin >> c;

    if ( a > b){
        cout << " number a : "<<a<< " large any both number";
    }
    else{
        if (b > c)
        {
            cout << " number b : "<<b<< " large any both number";  
        }
        else{
            cout << " number c : "<<c<< " large any both number";  
        }
        
    } 
    
}
