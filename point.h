#ifndef POINT_H
#define POINT_H

typedef struct Point{
    int x;
    int y;
};

void point_init(Point &p);
void point_set(Point &p, const int *x, const int *y);
void point_movement(Point &p, const char *c);

#endif