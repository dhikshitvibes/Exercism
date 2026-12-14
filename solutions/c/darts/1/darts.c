#include "darts.h"
#include <math.h>

int score(coordinate_t landing_position) {
    double distance = dist(landing_position);
    int score;
    
    if (distance > (double) 10) {
        score = 0;
    }
    
    if (distance <= (double) 10 && distance > (double) 5) {
        score = 1;
    }

    if (distance <= (double) 5 && distance > (double) 1) {
        score = 5;
    }

    if (distance <= (double) 1) {
        score = 10;
    }

    return score;
}

double dist(coordinate_t landing_position) {
    double distance = sqrt(pow(landing_position.x, 2) + pow(landing_position.y, 2));
    
    return distance;
}
