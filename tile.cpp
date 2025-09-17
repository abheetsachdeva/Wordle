/*
* Author: Chloe Espinoza, William Delano, Abheet Singh Sachdeva, Yijin Zhou
* Assignment Title: Final Project
* Assignment Description: create a Nerdle
* Due Date: 5/5/22
* Date Created: 4/1/22
* Date Last Modified: 5/5/22
 */

#include "tile.h"

//initializes tile
tile::tile(){
    setLocation(point(10,10));
    setColor(DARKGRAY);
    setWidth(TILE_WIDTH);
    setHeight(TILE_HEIGHT);
    setLetter(' ');
    setLetterColor(WHITE);
    setLetterLocation(point(17,15));
    
}

void tile::setLocation(const point& p){
    location = p;
}
void tile::setLetterLocation(const point& p){
    letterLocation = p;
}
void tile::setWidth(int w){
    width = w;
}
void tile::setHeight(int h){
    height = h;
}
void tile::setColor(const color_t& c){
    color = c;
}
void tile::setLetter(char n){
    letter = n;
}
void tile::setLetterColor(const color_t& c){
    letterColor = c;
}

point tile::getLocation() const{
    return location;
}
point tile::getLetterLocation() const{
    return letterLocation;
}
int tile::getWidth() const{
    return width;
}
int tile::getHeight() const{
    return height;
}
color_t tile::getColor() const{
    return color;
}
char tile::getLetter() const{
    return letter;
}

color_t tile::getLetterColor() const{
    return letterColor;
}

void tile::draw(SDL_Plotter& g) const{
    //for each row and column, draws a pixel for the tile
    for(int r = 0; r < height; r++){
        for(int c = 0; c < width; c++){
            g.plotPixel(location.getX() + c,location.getY() + r,color.R, color.G, color.B);
        }
    }
}

void tile::drawNumber(SDL_Plotter& g) const{
    int number[40][39];
    fillNumberArray(number, letter);
    
    int x = letterLocation.getX();
    int y = letterLocation.getY();
    
    //draws the number pixel by pixel
    for(int i = 0; i < 40; i++){
       for(int j = 0; j < 39; j++){
           if(number[i][j] == 0){
               for(int xd = 0; xd < 2 && x + xd < g.getCol(); xd++){
                   for(int yd = 0; yd < 2 && y + yd < g.getRow(); yd++){
                       g.plotPixel(x+xd, y+yd, 1,1,1);
                   }
               }
           }
           x += X_PIXEL_SHIFT;
        }
        x = letterLocation.getX();
        y += Y_PIXEL_SHIFT;
    }
    y = letterLocation.getY();;
}

void fillNumberArray(int a[40][39], char c){
    ifstream input;
    //opens the file
    input.open(fileName(c));
    for(int i = 0; i < 40; i++){
        for(int j = 0; j < 39; j++){
            input >> a[i][j];
        }
    }
    input.close();
}

bool validCharacter(const char c){
    bool valid = false;
    //all the valid options are checked for
    if(c == 'A' || c == 'B' || c == 'C' || c == 'D' || c == 'E' || c == 'F' ||
       c == 'G' || c == 'H' || c == 'I' || c == 'J' || c == 'K' || c == 'L' ||
       c == 'M' || c == 'N' || c == 'O' || c == 'P' || c == 'Q' || c == 'R' ||
       c == 'S' || c == 'T' || c == 'U' || c == 'V' || c == 'W' || c == 'X' ||
       c == 'Y' || c == 'Z'){
        valid = true;
    }
    return valid;
}
