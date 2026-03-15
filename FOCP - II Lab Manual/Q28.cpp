 #include<iostream>
 using namespace std;

 int main(){
    int store[5];
    int even_sum = 0;
    int odd_sum = 0;

    for(int j = 0; j <5; j++){
        cout << "Enter number " << (j + 1) << ": ";
        cin >> store[j];
    }

    for(int i = 0; i < 5; i++){
        if (store[i] % 2 == 0)
        {
            cout << "Even number found: " << store[i] << endl;
            even_sum += store[i];
        }
        else
        {
            cout << "Odd number found: " << store[i] << endl;
            odd_sum += store[i];
        }

    }

    cout << "Sum of even numbers: " << even_sum << endl;
    cout << "Sum of odd numbers: " << odd_sum << endl;

    return 0;
 }