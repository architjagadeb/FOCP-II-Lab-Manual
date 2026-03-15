#include<iostream>
int main(){
    std::cout << "Enter temperature in Celsius: ";
    float celsius;
    std::cin >> celsius;
    float fahrenheit = (celsius * 9.0/5.0) + 32.0;
    std::cout << "Temperature in Fahrenheit: " << fahrenheit << std::endl;

    std::cout << "Enter temperature in Fahrenheit: ";
    float fahr;
    std::cin >> fahr;
    float cels = (fahr - 32.0) * 5.0/9.0;
    std::cout << "Temperature in Celsius: " << cels << std::endl;
    return 0;
}