#include<iostream>
using namespace std;

int main() {
    int a, i, c = 0;

    cout << "Enter value to check: ";
    cin >> a;

    if(a <= 1) {
        cout << "Not prime!";
        return 0;
    }

    for(i = 2; i < a; i++) {
        if(a % i == 0) {
            c++;
        }
    }

    if(c == 0)
        cout << "Prime number!";
    else
        cout << "Not prime!";

    return 0;
}