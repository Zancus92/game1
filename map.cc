#include "map.h"
#include "point.h"
#include <ncurses.h>

void map_init(Map &m){
    for(int i=0; i<map_rows; i++){
        for(int j=0; j<map_col; j++){
            m.map[i][j] = 0;
        }
    }
};

void map_update(Map &m, Point &p){
    for(int i=0; i<map_rows; i++){
        for(int j=0; j<map_col; j++){
            if(p.x == j && p.y == i){
                m.map[i][j] = 1;
            } else{
                m.map[i][j] = 0;
            }
        }
    }
};

void map_print(Map &m){
    for(int i=0; i<map_rows; i++){
        for(int j=0; j<map_col; j++){
            int x = m.map[i][j];
            printw("%d",x);
        }
        printw("\n");
    }
};