/*
* Author: Abheet Singh Sachdeva
* Assignment Title: Wordle
* Assignment Description: Wordle
* Date Created: 5/20/22
* Date Last Modified: 5/20/22
 */

#include "Word Check.h"

bool checkWord(string word){
    bool valid = false;
    string line;
    ifstream input;
    int count = 0;
    
    input.open("Possible Words");
    
    while(count < 12793){
        input >> line;
        if(line == word){
            valid = true;
        }
        count++;
    }
    
    return valid;
}

bool wordLength(string s){
    bool valid = false;
    
    if(s.length() == 5){
        valid = true;
    }
    
    return valid;
}

void lowerWord(string& s){
    for(int i = 0; i < 5; i++){
        s.at(i) = tolower(s.at(i));
    }
}
