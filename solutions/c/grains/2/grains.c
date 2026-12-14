#include "grains.h"
#include <math.h>

uint64_t square(uint8_t index) {
    if (index < 1 || index > 64) {
        return 0;
    }
    uint64_t result = (uint64_t) pow(2, index-1);
    return result;
}

uint64_t total(void) {
    uint64_t result = (uint64_t) pow(2, 64) - 1;
    return result;
}