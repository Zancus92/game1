#ifndef MAP_H
#define MAP_H
#include "point.h"
static const int map_rows = 5;
static const int map_col = 5;

typedef struct Map{
    int map[map_rows][map_col];
};

void map_init(Map &m);
void map_update(Map &m,Point &p);
void map_print(Map &m);

#endif