#include <iostream>
#include <queue>
using namespace std;
int main()
{
    // max heap
    priority_queue<int> maxi;
    // min heap
    priority_queue<int, vector<int>, greater<int>> mini;

    cout<<"\nmaxi : "<<endl;
    maxi.push(1);
    maxi.push(2);
    maxi.push(3);
    maxi.push(4);
    int n = maxi.size();
    for (int i = 0; i < n; i++)
    {
        cout<<maxi.top()<<" ";
        maxi.pop();
    }
    cout<<"\nempty = 1 or not = 0: "<<maxi.empty();

    cout<<"\nmini : "<<endl;
    mini.push(11);
    mini.push(22);
    mini.push(33);
    mini.push(44);
    int n1 = mini.size();
    for (int i = 0; i< n1; i++)
    {
        cout<<mini.top()<<" ";
        mini.pop();
    }

    cout<<"\nempty = 1 or not = 0: "<<mini.empty();
    
}