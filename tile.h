/*
* Author: Chloe Espinoza, William Delano, Abheet Singh Sachdeva, Yijin Zhou
* Assignment Title: Final Project
* Assignment Description: create a Nerdle
* Due Date: 5/5/22
* Date Created: 4/1/22
* Date Last Modified: 5/5/22
 */

#ifndef tile_h
#define tile_h
#include "point.h"
#include "constants.h"
#include "color.h"
#include "tile.h"
#include "SDL_Plotter.h"
#include <fstream>
#include "Character File Name.h"


class tile{
    private:
        point location;
        int     width, height;
        color_t color;
        color_t letterColor;
        char    letter = ' ';
        point letterLocation;
        
    public:
        
        tile();
    
        //************************************************************
        // description: sets location of tile                        *
        // return: void                                              *
        // precondition: point is valid                              *
        // postcondition: value is set                               *
        //                                                           *
        //************************************************************
        void setLocation(const point&);
        //************************************************************
        // description: sets the letter location of tile             *
        // return: void                                              *
        // precondition: point is valid                              *
        // postcondition: value is set                               *
        //                                                           *
        //************************************************************
        void setLetterLocation(const point&);
        //************************************************************
        // description: sets width of tile                           *
        // return: void                                              *
        // precondition: int is valid                                *
        // postcondition: value is set                               *
        //                                                           *
        //************************************************************
        void setWidth(int);
        //************************************************************
        // description: sets height of tile                          *
        // return: void                                              *
        // precondition: int is valid                                *
        // postcondition: value is set                               *
        //                                                           *
        //************************************************************
        void setHeight(int);
        //************************************************************
        // description: sets color of tile                           *
        // return: void                                              *
        // precondition: color is valid                              *
        // postcondition: value is set                               *
        //                                                           *
        //************************************************************
        void setColor(const color_t&);
        //************************************************************
        // description: sets letter of tile                          *
        // return: void                                              *
        // precondition: char is valid                               *
        // postcondition: value is set                               *
        //                                                           *
        //************************************************************
        void setLetter(char);
        //************************************************************
        // description: sets letter color of tile                    *
        // return: void                                              *
        // precondition: point is valid                              *
        // postcondition: value is set                               *
        //                                                           *
        //************************************************************
        void setLetterColor(const color_t&);
    
        //************************************************************
        // description: gets location of tile                        *
        // return: point                                             *
        // precondition: location has been set                       *
        // postcondition: value is unchanged                         *
        //                                                           *
        //************************************************************
        point getLocation() const;
        //************************************************************
        // description: gets letter location of tile                 *
        // return: point                                             *
        // precondition: location has been set                       *
        // postcondition: value is unchanged                         *
        //                                                           *
        //************************************************************
        point getLetterLocation() const;
        //************************************************************
        // description: gets location of tile                        *
        // return: point                                             *
        // precondition: location has been set                       *
        // postcondition: value is unchanged                         *
        //                                                           *
        //************************************************************
        int getWidth() const;
        //************************************************************
        // description: gets height of tile                          *
        // return: int                                               *
        // precondition: height has been set                         *
        // postcondition: value is unchanged                         *
        //                                                           *
        //************************************************************
        int getHeight() const;
        //************************************************************
        // description: gets color of tile                           *
        // return: color                                             *
        // precondition: color has been set                          *
        // postcondition: value is unchanged                         *
        //                                                           *
        //************************************************************
        color_t getColor() const;
        //************************************************************
        // description: gets color of tile                           *
        // return: color                                             *
        // precondition: color has been set                          *
        // postcondition: value is unchanged                         *
        //                                                           *
        //************************************************************
        char getLetter() const;
        //************************************************************
        // description: gets color of tile letter                    *
        // return: color                                             *
        // precondition: color has been set                          *
        // postcondition: value is unchanged                         *
        //                                                           *
        //************************************************************
        color_t getLetterColor() const;
    
        //************************************************************
        // description: draws tile                                   *
        // return: void                                              *
        // precondition: tile exists                                 *
        // postcondition: tile's data isn't changed                  *
        //                                                           *
        //************************************************************
        void draw(SDL_Plotter&) const;
        //************************************************************
        // description: draws number on tile                         *
        // return: void                                              *
        // precondition: tile exists                                 *
        // postcondition: value is unchanged                         *
        //                                                           *
        //************************************************************
        void drawNumber(SDL_Plotter&) const;
    
};


//************************************************************
// description: fills an array with values from file         *
// return: void                                              *
// precondition: array exists, char is valid                 *
// postcondition: array is filled                            *
//                                                           *
//************************************************************
void fillNumberArray(int[40][39],char);

//************************************************************
// description: checks if a character is valid               *
// return: bool                                              *
// precondition: character isn't changed                     *
// postcondition: tells if char is valid or not              *
//                                                           *
//************************************************************
bool validCharacter(const char);


#endif /* tile_h */
