#include "space_age.h"

float age(planet_t planet, int64_t seconds) {
    float earth_years;
    if (planet == MERCURY) {
        earth_years = 0.2408467;
    }
    else if (planet == VENUS) {
        earth_years = 0.61519726;
    }
    else if (planet == EARTH) {
        earth_years = 1.0;
    }
    else if (planet == MARS) {
        earth_years = 1.8808158;
    }
    else if (planet == JUPITER) {
        earth_years = 11.862615;
    }
    else if (planet == SATURN) {
        earth_years = 29.447498;
    }
    else if (planet == URANUS) {
        earth_years = 84.016846;
    }
    else if (planet == NEPTUNE) {
        earth_years = 164.79132;
    }
    else {
        return -1;
    }
    float result = (float) seconds / earth_years;
    result /= (float) 365.25*24*60*60;
    return result;
}