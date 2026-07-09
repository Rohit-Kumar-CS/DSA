#include <iostream>
#include <queue>
using namespace std;
int main()
{
    queue<int> q;
    q.push(4);
    q.push(3);
    q.push(5);
    q.push(7);
    q.push(2);
    q.push(9);
    cout<< "befor size-> " << q.size()<<endl;
    cout<<"top element: "<<q.front()<<endl;
    q.pop();
    cout<<"top element: "<<q.front()<<endl;
    cout<<"top element: "<<q.back()<<endl;
    cout<< "after size-> " << q.size()<<endl;
}