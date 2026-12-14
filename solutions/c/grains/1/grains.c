#include "grains.h"

uint64_t square(uint8_t index) {
    uint64_t result = 1;
    if (index == (uint8_t) 0) {
        return 0;
    }
    for (uint8_t i = 1; i < index; i++) {
        result *= 2;
    }
    return result;
}

uint64_t total(void) {
    uint64_t result = 0;
    for (uint8_t i = 1; i <= (uint8_t) 64; i++) {
        result += square(i);
    }
    return result;
}