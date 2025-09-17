/*
* Author: Abheet Singh Sachdeva
* Assignment Title: Wordle
* Assignment Description: Wordle
* Date Created: 5/20/22
* Date Last Modified: 5/20/22
 */

#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>
#include "SDL_Plotter.h"
#include "color.h"
#include "constants.h"
#include "tile.h"
#include "Random Word.h"
#include "Word Check.h"
#include "Equation Compare.h"
#include "point.h"

#include <fstream>
using namespace std;


int main(int argc, char ** argv){
    
    //PREPROCESSING
    //seeds random according to time
    srand(static_cast<unsigned int>(time(0)));
    
    //DATA ABSTRACTION:
    //sets size of game space
    SDL_Plotter g(NUM_ROW,NUM_COL);
    //sets initial color
    color_t color(100, 100, 100);
    color = RED;
    //creates array of tiles
    tile box[30];
    //char used to store each input temporarily
    char c;
    //string to hold the input
    string inputEquation;
    //table of ints that holds color values in int form
    vector<int> table;
    //counts how many passes have gone through
    int pass = 0;
    //bool contingent on equation being correct
    bool correct = false;
    //generates random equation stores in string
    string random;
    //bool for enter hit
    //bool enterHit = false;
    //just for a test
    string actualEquation;
    
    //INPUT/PROCESS/OUTPUT:
    random = generate();
    cout << random << endl;
    
    for(int i = 0; i < NUM_COL; i++){
        for(int j = 0; j < NUM_ROW; j++){
            g.plotPixel(i,j, 1,1,1);
        }
    }
    
    
    //sets the location for each tile and draws them
    for(int i = 0; i < 30; i++){
        box[i].setLocation(point(20 + (i%5) * (TILE_WIDTH + 5), 20 + (i/5) * (TILE_HEIGHT + 5)));
        box[i].draw(g);
    }
    //sets the location for each character
    for(int i = 0; i < 30; i++){
        box[i].setLetterLocation(point(24 + (i%5) * (X_SHIFT), 27 + (i/5) * (Y_SHIFT)));
    }
    
    while(!g.getQuit()){
        //while loop contingent on correctness
        while(!correct && pass < 31){
            //resets input equation
            inputEquation = "";
            //counts number of characters per line
            int z = 0;
            //8 times for each character
            while(z < 5){
                //checks if keyboard is hit
                if(g.kbhit()){
                    //gets key character and stores in c
                    c = g.getKey();
                    //cout << c << " ";
                    //checks if backspace was hit
                    if(c == SDLK_DELETE){
                        if(z > 0){
                            z--;
                            box[pass+z].draw(g);
                            inputEquation.erase(z);
                        }
                    }
                    //checks if c is a valid input
                    else if(z < 5 && validCharacter(c)){
                        //adds to input equation
                        inputEquation += c;
                        //sets character for specific tile
                        box[pass+z].setLetter(c);
                        //cout << c << " ";
                        //draws number at specific tile
                        box[pass+z].drawNumber(g);
                        //adds to character count
                        z++;
                    }
                    
                    //updates the screen
                    g.update();
                }
            }
            //lowercase word
            lowerWord(inputEquation);
            //checks if input is valid
            if(checkWord(inputEquation)){
                //checks if random and input are same
                if(completelyCorrect(random, inputEquation)){
                    //goes through 8 passes
                    for(int i = pass; i < pass + 5; i++){
                        //sets color and draws box
                        box[i].setColor(GREEN);
                        box[i].draw(g);
                        box[i].drawNumber(g);
                        //exits loop
                        correct = true;
                    }
                }
                else{
                    //compares input and random
                    table = partiallyCorrect(random, inputEquation);
                    //creates int to hold string value
                    int stringPos = 0;
                    for(int i = pass; i < pass + 5; i++){
                        //sets colors according to results
                        if(table[stringPos] == 1){
                            box[i].setColor(GREEN);
                        }
                        if(table[stringPos] == 2){
                            box[i].setColor(YELLOW);
                        }
                        if(table[stringPos] == 0){
                            box[i].setColor(GRAY);
                        }
                        //draws box with correct color and letter
                        box[i].draw(g);
                        box[i].drawNumber(g);
                        stringPos++;
                    }
                }
            }
            //prints a red box if equation is invalid
            else{
                for(int i = pass; i < pass + 5; i++){
                    //sets colors according to results
                    box[i].setColor(RED);
                    box[i].draw(g);
                    box[i].drawNumber(g);
                }
            }
            //adds to pass and updates screen
            g.update();
            pass += 5;
        }
    }
    
}


