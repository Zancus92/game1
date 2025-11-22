#include "point.h"
#include "map.h"
// #include <iostream>
#include <ncurses.h>
#include <thread>
#include <chrono>
#include <stdlib.h>

int main(){
    initscr();
    cbreak();
    noecho();
    curs_set(0);
    
    Point p;
    point_init(p);

    Map m;
    map_init(m);

    bool running = true;

    while(running){
        map_print(m);
        char c = getch();
        point_movement(p,&c);
        map_update(m,p);
        clear();
        refresh();
    }

    endwin();
    return 0;
}