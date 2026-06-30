#ifndef LIBRARY_B_H_

#define LIBRARY_B_H_

#include <stdbool.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>


/* =========================================================
 * general type definitions */


typedef struct node {
    void* data;
    char type[64];
    int size;
    struct node* next;
} Node_t;

typedef struct{
    Node_t* sp;
} MixedStack_t;

/* ============================================================================
 * function prototypes */

/* operation:        initialize a Stack                             */
/* preconditions:    s points to a stack                            */
/* postconditions:   the stack is initialized and set to empty              */
void initMixedStack(MixedStack_t* s);
/* operation:        deinitialize a Stack                           */
/* preconditions:    s points to a stack                            */
/* postconditions:   the stack is cleared using the clear function  */
void deinitMixedStack(MixedStack_t* s);


/* operation:        determine if Stack is full                 */
/* preconditions:    s points to a stack                        */
/* postconditions:   function returns True if list is full
 *                   and returns False otherwise                */
bool isFull(const MixedStack_t * s);
/* operation:        determine if Stack is empty                 */
/* preconditions:    s points to a stack                        */
/* postconditions:   function returns True if list is empty
 *                   and returns False otherwise                */
bool isEmpty(const MixedStack_t * s);

//===============================================================================
/* Stack Functions */
/* operation:        adds data to the top of stack              */
/* Preconditions:
 * - d holds the pointer to the data set
 * - s is a pointer to the stack to which the data will be added
 * - t is the type of data indicated by an enum */
/* postconditions:  Returns True if successfull, False if otherwise*/
bool push(void* d, MixedStack_t * s, char type[64], int size);

/* operation:       passing the data at the top of the stack to the variable passed by the pointer*/
/* Preconditions:
 * - d holds the pointer to the variabl to be filled with the data saved in stack
 * - s is a pointer to the stack
 * - size holds the size to make sure variables are compatible */
/* postcondition:    Returns True if successfull, False if otherwise*/
bool pop(void* d, MixedStack_t * s, int size);

/* operation:       returns data at the top of the stack without deleting it*/
/* Preconditions:
 * - s is a pointer to the stack
/* postcondition:    Returns the data at top of stack*/
void* peek(MixedStack_t * s);

/* operation:       counts the number of items in stack*/
/* Preconditions:
 * - s is a pointer to the stack*/
/* postcondition:    Returns the number of elements*/
unsigned int count(const MixedStack_t * s);

/* operation:       Clears and frees the stack*/
/* Preconditions:
 * - s is a pointer to the stack*/
/* postcondition:    returns nothing*/
void clear(MixedStack_t * s);

/* operation:      prints the stack to a file*/
/* Preconditions:
 * - s is a pointer to the stack*
 * - func is a pointer to a function which excepts a char pointer and a Node pointer*/
/* postcondition:    returns nothing*/
void export(const MixedStack_t *s, char* (*func)(Node_t* n));
#endif
