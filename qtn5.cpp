/*
The following is pseudocode for a program being designed. Write the C++ program
equivalent of the same.
*/

#include <iostream>

int main() {
    double x = 0;
    double y = 20.0;

    do {
        y-=4.0;
        x+=(2.0/y);
    } while (y>=6);

    std::cout << "X = " << x << std::endl;

    return 0;
}