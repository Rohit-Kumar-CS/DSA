#include <iostream>
using namespace std;

// Function to calculate the length of the string
int getStringLength(const char str[]) {
    int count = 0;
    while (str[count] != '\0') {
        count++;
    }
    return count;
}

// Function to reverse the string
void reverseString(char str[], int length) {
    int s = 0, e = length - 1;
    while (s < e) {
        swap(str[s++], str[e--]);
    }
}

bool palindrome(char str[] , int length){
    int s = 0;
    int e= length -1;

    while (s<e)
    {
        if(tolower(str[s]) != tolower(str[e])){
            return 0;
        }
        else{
            s++;
            e--;
        }
    }
    return 1;
}
char tolower(char str){
     if (str >= 'a' && str <= 'z')
     {
        return str;
     }
     else{
        char temp = str - 'A' + 'a';
        return temp;
     }
}
int main() {
    char name[10];
    cout << "Enter a name: ";
    cin >> name;

    // Get the length of the string
    int length = getStringLength(name);
    cout << "Length of name: " << length << endl;

    // Reverse the string
    reverseString(name, length);
    cout << "Reversed name: " << name << endl;
    // palindrome or not
    int ans = palindrome(name, length);
    cout << "palindrome = 1 or not = 0 : "<<ans<<endl;
    return 0;
}
