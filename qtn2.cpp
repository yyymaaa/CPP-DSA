/*
Write a program that asks a user to input the radius then the program calculates the
volume of a sphere (the formula for the volume is (4/3) πr^3). Use the inbuilt
exponential function in C++ to compute (r^3).
*/

#include <iostream>
#include <cmath>
#include <numbers>

int main () {
    int radius;
    std::cout << "Type in a radius for a sphere: " << std::endl;
    std::cin >> radius;
    int volOfSphere = (4.0/3.0) * std::numbers::pi * std::pow(radius, 3);

    std::cout << "The volume of the sphere is: " << volOfSphere << std::endl;
}