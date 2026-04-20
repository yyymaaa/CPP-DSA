/*
Write a C++ program that does the following:
i. Uses a loop for a user to continually input 5 values to populate an array.
ii. Calculates and displays the average of the values input into the array.
*/

#include <iostream>

int main() {
    double values[5];
    double sum = 0.0;

    for (int i = 0; i < 5; i++) {
        std::cout << "Enter value " << i + 1 << ": " << std::endl;
        std::cin >> values[i];
        sum += values[i];
     }

     double avg = sum / 5.0;

     std::cout << "Total Sum: " << sum << std::endl;
     std::cout << "Average: " << avg << std::endl;

     return 0;
    
}