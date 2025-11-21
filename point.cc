#include "point.h"

void point_init(Point &p){
    p.x = 0;
    p.y = 0;
};

void point_set(Point &p, const int *x, const int *y){
    p.x = *x;
    p.y = *y;
};

void point_movement(Point &p, const char *c){
    if(*c == 'w'){
        p.y -= 1;
    } else if(*c == 's'){
        p.y += 1;
    } else if(*c == 'a'){
        p.x -= 1;
    } else if(*c == 'd'){
        p.x += 1;
    } else if((p.x < 0 || p.x > 3)||(p.y < 0 || p.y > 3)){
        p.x = p.x;
        p.y = p.y;
    }
}