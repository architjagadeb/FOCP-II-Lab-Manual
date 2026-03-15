#include<iostream>
using namespace std;

int main(){
    int s1,s2,s3;
    cout << "Enter the marks of three sides of triangle : ";
    cin >> s1 >> s2 >> s3;

    if (s1 == s2 && s2 == s3){
        cout << "Equilateral triangle ";
    }
    else if (s1 == s2 || s2 == s3 || s1 == s3){
        cout << "Isosceles triangle ";
    }
    else{
        cout << "Scalene triangle ";
    }
    return 0;
}