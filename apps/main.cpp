#include <iostream> // This brings in C++'s printing tools where the angle brackets just denote that it is a standard library file.
#include "propagator/gravity.hpp" //Reads the menu, so that main knows the twoBodyAccelMagintude exists.

int main() {
    double r = 6378.0; //Earths Equatorial radius in km
    double a = twoBodyAccelMagnitude(r); //Calls the function to get the acceleration at that radius
    std::cout << "Gravity at r = " << r << " km:" << a << " km/s^2\n"; //Prints to the terminal. << chains peices together, and \n just means new line.
    return 0; // Tells the operating system that the program has finished successfully.

}