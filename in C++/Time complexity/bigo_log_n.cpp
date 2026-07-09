#include <iostream>
using namespace std;

int main() {
    int n = 64; // You can change this number to see how it works with different values
    int steps = 0;

    while (n > 1) {
        n = n / 2;
        steps++;
    }

    cout << "Number of steps: " << steps << endl;

    return 0;
}
