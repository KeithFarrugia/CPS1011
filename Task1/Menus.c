//
// Created by keith on 25/11/2022.
//

#include "Methods.h"

char mainMenu(){
    char option;
    bool valid = true;
    printf("\n=====================================\n");
    printf("1. Matrix multiplication\n");
    printf("2. Palindrome\n");
    printf("q. Exit\n");
    do{ // input validation
        option = readChar();
        if((option >= '1' && option <= '2' ) || tolower(option) == 'q'){
            valid = true;
        }else{
            valid = false;
            printf("Input out of bounds.\nPlease re-input: ");
        }
    }while(valid == false);

    return option;
}

char palindromeMenu(){
    char option;
    bool valid = true;
    printf("\n=====================================\n");
    printf("1. Recursive Palindrome\n");
    printf("2. Iterative Palindrome\n");
    printf("q. Exit\n");
    do{ // input validaton
        option = readChar();
        if((option >= '1' && option <= '2' ) || tolower(option) == 'q'){
            valid = true;
        }else{
            valid = false;
            printf("Input out of bounds.\nPlease re-input: ");
        }
    }while(valid == false);
    return option;
}