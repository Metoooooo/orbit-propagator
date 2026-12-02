#include "propagator/gravity.hpp" //Pastes in the header, so that the compiler can then check that this definition matches the declaration in the header file. This is a good practice to avoid mismatches between the header and source files.

double twoBodyAccelMagnitude(double r_km) {
    constexpr double mu = 398600.4418; // Earth's gravitational parameter in km^3/s^2

    return mu / (r_km * r_km); 
}