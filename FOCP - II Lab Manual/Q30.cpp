#include<iostream>
using namespace std;

int main(){
    int salary[10];
    int total = 0;
    float average;

    for (int i = 0; i < 10; i++)
    {
        cout << "Enter salary for employee " << (i + 1) << ": ";
        cin >> salary[i];
        total += salary[i];
    }

    average = total / 10.0;

    cout << "Total salary: " << total << endl;
    cout << "Average salary: " << average << endl;

    return 0;
}