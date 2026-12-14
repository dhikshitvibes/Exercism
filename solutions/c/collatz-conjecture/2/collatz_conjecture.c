#include "collatz_conjecture.h"

int steps(int start) {
    if (start < 1) {
        return ERROR_VALUE;
    }
    int count = 0;
    while (start != 1) {
        if (!(start & 1)) {
            start = start >> 1;
        }
        else {
            start = start*3 + 1;
        }
        count++;
    }
    return count;
}