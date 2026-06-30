//
// Created by keith on 24/11/2022.
//
#include "Methods.h"

float readFloat(){
    char temp;
    float x;
    fflush(stdin);// clear input buffer
    while(scanf("%f", &x) != 1){
        printf("Invalid Input, Re Input: ");
        fflush(stdin);
    }
    return x;
}
int readInt(){
    char temp;
    int x;
    fflush(stdin);// clear input buffer
    while(scanf("%d", &x) != 1){
        printf("Invalid Input, Re Input: ");
        fflush(stdin);
    }
    return x;
}

void readString(char *str, int size){
    char temp;
    int i = 0;
    do{
        temp = getchar();
        if(i < size){ // checks if out of string size bounds
            if(isalpha(temp)){ // checks if alphabetical character
                str[i] = temp;
                i++;
            }else if (temp == EOF || temp == '\n'){ // checks if end of line
                str[i] = '\0';
                return;
            }else{ // invalid input
                printf("Invalid, input must be single word made up of alphabetical characters\n Please re-input: ");
                i = 0;
                while(getchar() != '\n'){} // clear input buffer
            }
        }else{ // ends string if input is to large
            str[i] = '\0';
            return;
        }

    }while(true);
}

char readChar(){
    bool valid = false;
    char temp , x;
    while(valid == false){
        if(scanf("%c", &x) == 1){ // validation

            if(x == '\n'){// makes to not read a blank character
                scanf("%c", &x);
            }
            valid = true;

        }else{
            printf("Invalid Input, Re Input: ");
            valid = false;
        }
        while((temp = getchar()) != EOF && temp != '\n');
    }
    return x;
}