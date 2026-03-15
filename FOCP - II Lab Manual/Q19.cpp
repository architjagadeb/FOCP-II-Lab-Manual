#include<iostream>
using namespace std;

int main() {
    int a, b, i, j;

    cout << "Enter range of numbers to check: ";
    cin >> a >> b;

    if(a >= b) {
        cout << "Enter valid range!";
        return 0;
    }

    for(i = a; i <= b; i++) {

        if(i <= 1)
            continue;

        int flag = 1;

        for(j = 2; j <= i/2; j++) {
            if(i % j == 0) {
                flag = 0;
                break;
            }
        }

        if(flag)
            cout << i << " ";
    }

    return 0;
}