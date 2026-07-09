#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    cout << "Capacity => " << v.capacity() << endl;
    cout << "size => " << v.size() << endl;
    cout << "any indexing element " << v.at(3) << endl;
    cout<<"\nfirst indexing "<< v.front()<<endl;
    cout<<"last indexing "<< v.back()<<endl;
    cout << "befor pop: ";
    for (int i : v)
    {
        cout << i;
    }
    cout << endl;
    v.pop_back();
    cout << "after pop: ";
    for (int i : v)
    {
        cout << i;
    }
    cout << endl;

    cout<<"befor clear size: "<<v.size()<<endl;
    v.clear();
    cout<<"after clear size: "<<v.size()<<endl;

}