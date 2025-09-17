/*
* Author: Chloe Espinoza, William Delano, Abheet Singh Sachdeva, Yijin Zhou
* Assignment Title: Final Project
* Assignment Description: create a Nerdle
* Due Date: 5/5/22
* Date Created: 4/26/22
* Date Last Modified: 5/5/22
 */

#include <stdio.h>
#include "Equation Compare.h"

bool completelyCorrect(string generatedEq, string userInput){
    bool completelyCorrect = false;
    
    //checks if the strings are the exact same
    if(userInput == generatedEq){
        completelyCorrect = true;
    }
    //returns bool based on comparison of strings
    return completelyCorrect;
}

vector<int> partiallyCorrect(string generatedEq, string userInput){
    vector<int> correctness(5,0);
    unsigned int a[256];
    //cout << generatedEq << endl;
    parseDigits(generatedEq, a);
    
    //right symbol right place
    for(unsigned int i = 0; i < 5; i++){
        //checks if characters are same at each position in strings
        if(userInput.at(i) == generatedEq.at(i) && a[userInput.at(i)] > 0){
            //decrements count of character count
            a[userInput.at(i)]--;
            //changes value of string at position to correct if same
            correctness[i] = 1;
        }
    }
    
    //right symbol wrong place
    for(unsigned int i = 0; i < 5; i++){
        for(unsigned int j = 0; j < 5; j++){
            //compares userInput to all in random and makes sure count is > 0
            if(userInput.at(i) == generatedEq.at(j) && correctness[i] != 1 && a[userInput.at(i)] > 0){
                a[userInput.at(i)]--;
                correctness[i] = 2;
            }
        }
    }
    //return string with values of 0, 1 and 2
    return correctness;
}

void display(vector<int> table, ostream& output){
    string correct;
    for(unsigned int i = 0; i < table.size(); i++){
        //right symbol wrong spot
        if(table[i] == 2){
            correct += "T";
        }
        //right symbol right spot
        if(table[i] == 1){
            correct += "R";
        }
        //wrong symbol wrong spot
        if(table[i] == 0){
            correct += "W";
        }
    }
    output << correct << endl;
}

//counts amount of each character in random equation
void parseDigits(string s, unsigned int count[256]){
    //fills a 256 character array with 0
    for(int i = 0; i < 256; i++){
        count[i] = 0;
    }
    
    for(unsigned int i = 0; i < 5; i++){
        //adds to count of each character in its respective array spot
        count[s.at(i)]++;
        //s.at(i) allows each character's ASCII value to be its array location
    }
    
}

