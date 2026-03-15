#include<iostream>
#include<string>
using namespace std;

int main() {
    string s;
    cout << "Enter string: ";
    cin >> s;

    int i = 0;
    int j = s.length() - 1;
    int f = 1;

    while(i < j) {
        if(s[i] != s[j]) {
            f = 0;
            break;
        }
        i++;
        j--;
    }

    if(f)
        cout << "Palindrome";
    else
        cout << "Not a palindrome";

    return 0;
}