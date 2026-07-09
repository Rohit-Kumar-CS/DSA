#include <iostream>
#include <list>
using namespace std;
int main()
{

    list<int> l;

    list<int> n(5,101);
    for(int i:n){
        cout<<i<<" ";
    }cout<<endl;
    l.push_front(11);
    l.push_front(12);
    l.push_front(13);
    l.push_front(14);
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.push_back(4);

    cout << "list size: " << l.size() << endl;

    for (int i : l)
    {
        cout << i << " ";
    }
    cout << endl;
     
    l.erase(l.begin()); 
    cout << "first index element: " << l.front() << endl;

    cout << "last index element: " << l.back() << endl;
    cout << "empty = 1  or not = 0 => " << l.empty() << endl;
    cout << "\n"
         << endl;

    cout << "befor erese size:" << l.size() << endl;
   
}
