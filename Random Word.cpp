/*
* Author: Abheet Singh Sachdeva
* Assignment Title: Wordle
* Assignment Description: Wordle
* Date Created: 5/20/22
* Date Last Modified: 5/20/22
 */

#include "Random Word.h"

string generate(){
    string randomWord, line;
    long long a;
    ifstream input;
    
    input.open("Today's Words");
    
    a = rand()%2315;
    
    for(long long i = 0; i < a; i++){
        getline(input, line);
    }
    randomWord = line;
    
    return randomWord;
}
