#include <iostream>
#include <deque>
using namespace std;
int main()
{
    deque<int> d;

    d.push_front(2);
    d.push_front(22);
    d.push_front(32);
    d.push_back(4);
    d.push_back(41);
    d.push_back(44);
    d.push_back(55);
    d.push_back(33);
    for (auto i : d)
    {
        cout << i << " ";
    }
    cout << endl;
    d.pop_back();
    d.pop_front();
    for (int i : d)
    {
        cout << i << " ";
    }
    cout << endl;

    cout << "first index element: " << d.front() << endl;
    cout << "Any index element: " << d.at(3) << endl;
    cout << "last index element: " << d.back() << endl;
    cout << "empty = 1  or not = 0 => " << d.empty() << endl;
    cout << "\n"
         << endl;

    cout << "befor erese size:" << d.size() << endl;
    d.erase(d.begin(), d.begin() + 2);
    cout << "after erese size:" << d.size() << endl;
    cout << "after erese size:" << d.max_size() << endl;
}