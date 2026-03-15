#include<iostream>
int main(){
    int itemNo;
    int quantity;
    int unitPrice;
    std::cout << "Enter the item number: ";
    std::cin >> itemNo;
    std::cout << "Enter the quantity: ";
    std::cin >> quantity;
    std::cout << "Enter the unit price: ";
    std::cin >> unitPrice;

    int amount = quantity * unitPrice;
    int discount = amount * 0.2;
    int netAmount = amount - discount;
    std::cout << "Net amount: " << netAmount << std::endl;
    return 0;
}