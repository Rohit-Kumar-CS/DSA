#include<iostream>
#include<array>

using namespace std;
int main(){
    array<int , 5> a = {3,6,2,8,3};

    int size = a.size();
    cout<<"Array size: " <<size<<endl<<"Array element:";

    for (int i = 0; i < size; i++)
    {
        cout<<" "<<a[i];
    }
    bool b = a.empty();
    cout<<"\nfirst indexing "<< a.front()<<endl;
    cout<<"any indexing element "<< a.at(3)<<endl;
    cout<<"last indexing "<< a.back()<<endl;
    cout<<"empty or not  "<< b <<endl;
    
}
