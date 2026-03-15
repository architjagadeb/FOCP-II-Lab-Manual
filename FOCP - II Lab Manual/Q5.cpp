#include<iostream>
int main(){
    int a,b;
    std::cout << "Enter two integers: ";
    std::cin >> a >> b;
    int x = a, y = b;
    int temp = x;
    x = y;
    y = temp;
    std::cout << "After swapping: " << x << " " << y << std::endl;
    return 0;
}