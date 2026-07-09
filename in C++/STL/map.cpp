#include<iostream>
#include<map>
using namespace std;

int main(){
    map<int, string> m;

    m.insert({1, "rohit"});
    m.insert({2, "kumar"});
    m.insert({3, "mayank"});
    m.insert({4, "kumar"});
    m[12] = "chal gya";

    cout << "Before erasing:" << endl;
    for (auto i : m){
        cout << i.first << " - " << i.second << endl; 
    }

    m.erase(12);

    cout << "\nAfter erasing element with key 12:" << endl;
    for (auto i : m){
        cout << i.first << " - " << i.second << endl; 
    }

    cout << "\nFinding element with key 2 (1 if found, 0 if not): " << m.count(2) << endl;

    auto it = m.find(3);
    if (it != m.end()){
        cout << "\nElement with key 3 found: " << it->first << " - " << it->second << endl;
    } else {
        cout << "\nElement with key 3 not found." << endl;
    }

    return 0;
}
