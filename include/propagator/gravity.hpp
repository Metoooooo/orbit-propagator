#pragma once
// Returns the maginitude of two-body gravitational acceleration at a distance r from the Earth's center in km/s^2.
// All line one does is that it tells the compiler to include a header file once per compilation unit. This prevents multiple definitions of the same function or variable when the header file is included in multiple source files.
double twoBodyAccelMagnitude(double r_km);