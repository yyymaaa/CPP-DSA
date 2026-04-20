/*
Write a program that asks the user for the number of days. THe program then prints out 
the number of secons in the number of days given
*/ 

#include <iostream>
int main() {
    int noOfDays;
    std::cout << "Type in the number of days: " << std::endl;
    std::cin >> noOfDays;
    long numberOfSeconds = noOfDays * 24 * 60 * 60;

    std::cout << noOfDays << " days in seconds is " << numberOfSeconds << " seconds." << std::endl; 

    return 0;
}


