#include<iostream>
using namespace std;

int main(){

    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    if (ch >= '0' && ch <='9'){
        cout << "You entered a digit.";
    }

    else if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U'){
        cout << "You entered a vowel.";
    }

    else if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')){
        cout << "You entered an alphabet.";
    }

    else{
        cout << "You entered a special character.";
       
    }
    return 0;
}