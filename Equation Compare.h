/*
* Author: Chloe Espinoza, William Delano, Abheet Singh Sachdeva, Yijin Zhou
* Assignment Title: Final Project
* Assignment Description: create a Nerdle
* Due Date: 5/5/22
* Date Created: 4/26/22
* Date Last Modified: 5/5/22
 */

#ifndef Equation_Compare_h
#define Equation_Compare_h
#include <iostream>
#include <vector>
#include <string>
using namespace std;


//************************************************************
// description: checks if user guess is correct              *
// return: bool                                              *
// precondition: both equations exist                        *
// postcondition: values are unchanged                       *
//                                                           *
//************************************************************
bool completelyCorrect(string, string);

//************************************************************
// description: checks individual characters to determine if *
//    they are correct or not                                *
// return: vector<int>                                       *
// precondition: both equations exist                        *
// postcondition: values are unchanged, vector is edited     *
//                                                           *
//************************************************************
vector<int> partiallyCorrect(string, string);

//displays the vector as a string to whichever ostream
//************************************************************
// description: displays                                   *
// return: bool                                            *
// precondition: both equations exist                      *
// postcondition: values are unchanged                     *
//                                                         *
//************************************************************
void display(vector<int>, ostream& = cout);

//checks how many of each character there are in the equation
//************************************************************
// description: counts number of each character              *
// return: void                                              *
// precondition: string exists, array is created             *
// postcondition: array is edited, string is unchanged       *
//                                                           *
//************************************************************
void parseDigits(string, unsigned int[256]);

#endif /* Equation_Compare_h */
