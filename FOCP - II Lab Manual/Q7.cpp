#include<iostream>
int main(){
    int score1, score2, score3;
    std::cout << "Enter scores of 3 players: ";
    std::cin >> score1 >> score2 >> score3;

    int highest = score1;
    if(score2 > highest) highest = score2;
    if(score3 > highest) highest = score3;
    std::cout << "Highest score: " << highest << std::endl;
}