#ifndef DARTS_H
#define DARTS_H

typedef struct {
    float x;
    float y;
} coordinate_t;

double dist(coordinate_t landing_position);

int score(coordinate_t landing_position);

#endif
