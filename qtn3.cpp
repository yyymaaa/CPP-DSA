/*
Using functions, write a program to compute the area and perimeter of a square.
The program should ask the user to enter a number corresponding to the side length
of the square and display the area and perimeter of the square.
*/

#include <iostream>

double areaOfSquare (double length) {
    double area = length * length;
    return area;
}

double perimeterOfSqare (double length) {
    double perimeter = length * 4.0;
    return perimeter;
}

int main() {
    double sideLength;
    std::cout << "Enter a number as the side length of our square: " << std::endl;
    std::cin >> sideLength;

    double area = areaOfSquare(sideLength);
    double perimeter = perimeterOfSqare(sideLength);

    std::cout << "Area: " << area << std::endl;
    std::cout << "Perimeter: " << perimeter << std::endl;

    return 0;
}