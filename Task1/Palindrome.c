//
// Created by keith on 24/11/2022.
//
#include "Methods.h"

#define SIZE 20

/* operation:        Checks if a string is a palindrome through an Iterative Method*/
/* preconditions:    s points to the string/char array
 *                   n holds the length of the string*/
/* postconditions:   if it is a palindrome then it returns true
 *                   else it returns false*/
bool isPalindromeI(char* s, int n);

/* operation:        Checks if a string is a palindrome through a Recursive Method*/
/* preconditions:    s points to the string/char array
 *                   n holds the length of the string*/
/* postconditions:   if it is a palindrome then it returns true
 *                   else it returns false*/
bool isPalindromeR(char* s, int b, int t);

void palindromeMain(){
    char option;
    char word[SIZE];
    do{
        option = palindromeMenu(); // Shows Menu
        switch (option) {
            case '1': // Recursive method
                printf("Input Word: ");
                readString(word, SIZE);
                if(isPalindromeR(word, 0, (int)strlen(word)-1)){
                    printf("It is a Palindrome\n");
                }else{
                    printf("It is not a Palindrome\n");
                }
                break;
            case '2':// Iterative Method
                printf("Input Word: ");
                readString(word, SIZE);
                if(isPalindromeI(word, (int)strlen(word)-1)){
                    printf("It is a Palindrome\n");
                }else{
                    printf("It is not a Palindrome\n");
                }
                break;
            case 'q':
                break;
            default:
                printf("Invalid input\n");
                break;
        }
    }while(option != 'q');
}

bool isPalindromeI(char* s, int n){
    int i =0;
    while(i<=n){
        if(tolower(s[i]) != tolower(s[n])){
            return false;
        }
        i++;
        n--;
    }
    return true;
}

bool isPalindromeR(char* s, int b, int t){

    if(b > t){
        return true;
    }else if(tolower(s[b]) == tolower(s[t])){
        return (true && isPalindromeR(s, ++b, --t));
    }else{
        return  (false && isPalindromeR(s, b++, t--));;
    }
}