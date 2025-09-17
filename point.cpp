/*
* Author: Chloe Espinoza, William Delano, Abheet Singh Sachdeva, Yijin Zhou
* Assignment Title: Final Project
* Assignment Description: create a Nerdle
* Due Date: 5/5/22
* Date Created: 3/30/22
* Date Last Modified: 5/5/22
 */

#include "point.h"

point::point(int x, int y){
    setX(x);
    setY(y);
}

void point::setX(int x){
    //makes sure input is valid
    if(x>=0 && x < NUM_COL){
        this->x = x;
    }
}

void point::setY(int y){
    //makes sure input is valid
    if(y>=0 && y < NUM_ROW){
        this->y = y;
    }
}

int point::getX() const{
    return x;
}
int point::getY() const{
    return y;
}
