#include <stdio.h>
#include "Methods.h"
int main() {
    char option;

    do{
        option = mainMenu(); // Displays Menu
        switch (option) {

            case '1': // Matrix multiplication
                matricesMain();
                break;
            case '2': // Palindrome checker
                palindromeMain();
                break;
            case 'q':
                break;
            default:
                printf("Invalid input\n");
                break;
        }
    }while(option != 'q');

    return 0;
}
