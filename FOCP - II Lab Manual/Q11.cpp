#include<iostream>
using namespace std;

int main(){
    int items;
    cout << "Enter the number of items: ";
    cin >> items;

    if(items > 1000){
        int price_after_discount = (items * 1000 * 0.9);
        cout << "Total cost after discount: " << price_after_discount;
    }
    else{
        int price = items * 1000;
        cout << "Total cost: " << price;
    }
    return 0;
}