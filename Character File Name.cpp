/*
* Author: Chloe Espinoza, William Delano, Abheet Singh Sachdeva, Yijin Zhou
* Assignment Title: Final Project
* Assignment Description: create a Nerdle
* Due Date: 5/5/22
* Date Created: 4/29/22
* Date Last Modified: 5/5/22
 */

#include "Character File Name.h"

string fileName(char c){
    string fileName, character;
    character = c;
    
    fileName = character + ".txt";
    
    return fileName;
}
