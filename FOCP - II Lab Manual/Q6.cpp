#include<iostream>
int main(){
    int employees;
    int base_salary;
    std::cout << "Enter number of employees: ";
    std::cin >> employees;
    std::cout << "Enter base salary: ";
    std::cin >> base_salary;

    int net_salary = base_salary + (base_salary * 0.12);
    std::cout << "Net salary of each employee: " << net_salary << std::endl;
    return 0;
}