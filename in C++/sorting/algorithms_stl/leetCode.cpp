#include <iostream>
#include <vector>
using namespace std;
vector<int> reverse(vector<int> v)
{
    int s = 0, e = v.size() - 1;

    while (s <= e)
    {
        swap(v[s], v[e]);
        s++;
        e--;
    }
    return v;
}
void print(vector<int> v)
{
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}
int main()
{
    vector<int> v;

    v.push_back(2);
    v.push_back(32);
    v.push_back(22);
    v.push_back(25);
    v.push_back(82);
    v.push_back(25);
    vector<int> ans = reverse(v);
    print(ans);
}
