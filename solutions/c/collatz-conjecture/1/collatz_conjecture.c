#include "collatz_conjecture.h"

int steps(int start) {
    if (start < 1) {
            return -1;
        }
    if (start == 1) {
        return 0;
    }
    int count = 0;
    do {
        if (start%2 == 0) {
            start /= 2;
        }
        else if (start%2 != 0) {
            start *= 3;
            start += 1;
        }
        count++;
    } while (start != 1);

    return count;
}