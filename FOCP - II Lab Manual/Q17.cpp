#include<iostream>
#include<cmath>
using namespace std;

int main() {
    int a, i, s = 0;
    int temp, dig = 0, s2 = 0;

    cout << "Enter value to check: ";
    cin >> a;

    // Perfect number check
    for(i = 1; i < a; i++) {
        if(a % i == 0) {
            s += i;
        }
    }

    if(s == a && a != 0)
        cout << "Perfect number\n";
    else
        cout << "Not a perfect number\n";

    // Armstrong number check
    temp = a;
    while(temp > 0) {
        dig++;
        temp /= 10;
    }

    temp = a;
    while(temp > 0) {
        int d = temp % 10;
        s2 += pow(d, dig);
        temp /= 10;
    }

    if(s2 == a)
        cout << "Armstrong number";
    else
        cout << "Not an Armstrong number";

    return 0;
}