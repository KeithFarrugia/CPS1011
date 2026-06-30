//
// Created by keith on 23/11/2022.
//

#ifndef METHODS_H
#define METHODS_H


#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>
#include <stdlib.h>

//Matrix.c
/* operation:        Holds displays menu and options                 */
/* preconditions:    nothing                        */
/* postconditions:   void */
void matricesMain();

// Palindrome.c
void palindromeMain();


// Menus.c
char mainMenu();
char palindromeMenu();

// Utility.c
float readFloat();
int readInt();
void readString(char *str, int size);
char readChar();
#endif //METHODS_H
