 #include<iostream>
int main(){
    int marks1, marks2, marks3;
    std::cout << "Enter marks of 3 subjects: ";
    std::cin >> marks1 >> marks2 >> marks3;
    int avg = (marks1 + marks2 + marks3) / 3;
    std::cout << "Average marks: " << avg << std::endl;
    return 0;
}
