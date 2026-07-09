#include <iostream>
#include <vector>
using namespace std;

vector<int> reverse(vector<int> v) {
    int s = 0;
    int e = v.size() - 1;
    
    while (s < e) {
        swap(v[s++], v[e--]);
    }
    return v;
}

vector<int> findArraySum(vector<int>& a, int n, vector<int>& b, int m) {
    int i = n - 1;
    int j = m - 1;
    vector<int> ans;
    int carry = 0;
    
    while (i >= 0 || j >= 0 || carry) {
        int val1 = (i >= 0) ? a[i--] : 0;
        int val2 = (j >= 0) ? b[j--] : 0;
        
        int sum = val1 + val2 + carry;
        carry = sum / 10;
        ans.push_back(sum % 10);
    }
    
    return reverse(ans);
}

void print(const vector<int>& v) {
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}

int main() {
    vector<int> a = {9, 9, 9};
    vector<int> b = {1};
    
    vector<int> result = findArraySum(a, a.size(), b, b.size());
    print(result);

    return 0;
}
