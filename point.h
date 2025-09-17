/*
* Author: Chloe Espinoza, William Delano, Abheet Singh Sachdeva, Yijin Zhou
* Assignment Title: Final Project
* Assignment Description: create a Nerdle
* Due Date: 5/5/22
* Date Created: 3/30/22
* Date Last Modified: 5/5/22
 */

#ifndef point_h
#define point_h

#include "constants.h"

class point{
    private:
        int x, y;
    public:
        point(int = 0, int = 0);
    
    
        //************************************************************
        // description: sets the X value with an int                 *
        // return: void                                              *
        // precondition: valid int is given                          *
        // postcondition: initial value is untouched                 *
        //                                                           *
        //************************************************************
        void setX(int);
        //************************************************************
        // description: sets the Y value with an int                 *
        // return: void                                              *
        // precondition: valid int is given                          *
        // postcondition: initial value is untouched                 *
        //                                                           *
        //************************************************************
        void setY(int);
        //************************************************************
        // description: gets the X value                             *
        // return: int                                               *
        // precondition: value has been set                          *
        // postcondition: initial value is untouched                 *
        //                                                           *
        //************************************************************
        int getX() const;
        //************************************************************
        // description: gets the Y value                             *
        // return: int                                               *
        // precondition: value has been set                          *
        // postcondition: initial value is untouched                 *
        //                                                           *
        //************************************************************
        int getY() const;
    
};


#endif /* point_h */
