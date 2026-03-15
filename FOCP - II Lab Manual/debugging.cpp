#include <iostream>
using namespace std;

int main() {
    int arr[5] = {1, 2, 2, 3, 1};
    for(int i = 0; i < 5; i++) {
        int count = 0;
        bool alreadyPrinted = false;
        for(int k = 0; k < i; k++) {
            if(arr[i] == arr[k]) {
                alreadyPrinted = true;
                break;
            }
        }
        if(alreadyPrinted)
            continue;
        for(int j = 0; j < 5; j++) {
            if(arr[i] == arr[j])
                count++;
        }
        cout << arr[i] << " occurs " << count << " times\n";
    }
    return 0;
}