#include <iostream>
#include <set>
using namespace std;

int main()
{
    set<int> s;
    s.insert(50);
    s.insert(30);
    s.insert(60);
    s.insert(10);
    s.insert(20);
    s.insert(70);
    s.insert(60);
    s.insert(90);
    s.insert(100);

    cout << "Before erase:\n";
    for (int i : s)
    {
        cout << i << " ";
    }
    cout << endl;

    set<int>::iterator it = s.begin();
    it++;
    s.erase(it);

    cout << "After erase:\n";
    for (int i : s)
    {
        cout << i << " ";
    }
    cout << endl;

    set<int>::iterator itr = s.find(50);
    if (itr != s.end())
    {
        cout << "Element found: " << *itr << endl;
    }
    else
    {
        cout << "Element not found." << endl;
    }

    return 0;
}
