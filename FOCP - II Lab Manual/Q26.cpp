#include<iostream>
int main(){
    int marks[5];
    int total = 0;
    float percentage;

    std::cout << "Enter marks of 5 subjects: ";
    for(int i = 0; i < 5; i++){
        std::cout << "Subject" << (i + 1) << ": ";
        std::cin >> marks[i];
        total += marks[i];
    }
    percentage = total / 5.0;
    std::cout << "Total Marks: " << total << std::endl;
    std::cout << "Percentage: " << percentage << "%" << std::endl;

    return 0;
}