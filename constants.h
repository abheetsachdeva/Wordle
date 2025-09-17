/*
* Author: Chloe Espinoza, William Delano, Abheet Singh Sachdeva, Yijin Zhou
* Assignment Title: Final Project
* Assignment Description: create a Nerdle
* Due Date: 5/5/22
* Date Created: 3/30/22
* Date Last Modified: 5/5/22
 */

#ifndef constants_h
#define constants_h
#include "color.h"

//sets the size of the screen
const int NUM_ROW = 365;
const int NUM_COL = 310;
const int SIZE = 340;

//sets the shift amount for each letter
const int X_SHIFT = 55;
const int Y_SHIFT = 55;

//sets the shift amount for each pixel, drawing characters
const int X_PIXEL_SHIFT = 1;
const int Y_PIXEL_SHIFT = 1;

//makes constants for each color
const color_t RED(204,0,0);
const color_t GREEN(43,128,64);
const color_t YELLOW(201,180,61);
const color_t GRAY(110,110,110);
const color_t DARKGRAY(120,124,126);
const color_t BLACK(0,0,0);
const color_t WHT(255,255,255);

//sets the tile width/height
const int TILE_WIDTH = 50;
const int TILE_HEIGHT = 50;


#endif /* constants_h */
