#include "space_age.h"

float age(planet_t planet, int64_t seconds) {
    const float EARTH_YEARS = 365.25*24*60*60;
    float RATIOS[] = {0.2408467, 0.61519726, 1.0, 1.8808158, 11.862615, 29.447498, 84.016846, 164.79132};
    return planet >= 0 && planet <= 7 ? seconds / RATIOS[planet] / EARTH_YEARS : -1;
}