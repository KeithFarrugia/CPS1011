
/* libraryA.c -- functions supporting list operations */
#include "libraryA.h"

/*Set Up and deletion*/

void initMixedStack(MixedStack_t* s){
    s->sp = NULL;
}
void deinitMixedStack(MixedStack_t* s){
    clear(s);
}

//===============================================================================
/* Stack Status Functions*/

/* returns true if list is full */
bool isFull(const MixedStack_t * s){
    Node_t * pt;
    bool full;
    pt = (Node_t *) malloc(sizeof(Node_t));
    if (pt == NULL)
        full = true;
    else
        full = false;
    free(pt);
    return full;
}

/* returns true if list is empty */
bool isEmpty(const MixedStack_t* s){
    if (s->sp == NULL)
        return true;
    else
        return false;
}

//===============================================================================
/* Stack Functions */
bool push(void* d, MixedStack_t * s, Type_t t) {
    void* newData;
    int size;
    char temp[64];

    if(t == String){
        // makes sure string is 64 char
        strncpy(temp, d, 64);
        d = temp;
        size = sizeof(string);
    }else{
        size = sizeof(int);
    }
    //Memory allocation
    newData = (void*)malloc(size);
    Node_t * newNode = (Node_t *)malloc(sizeof(Node_t));

    if (newData == NULL || newNode == NULL) {
        return false;     /* quit function on failure  */
    }
    memcpy(newData, d,size);
    newNode->data = newData;
    newNode->type = t;
    newNode->size = size;
    newNode->next = s->sp;
    s->sp = newNode;
    return true;
}

/* Removes and passes the top element of the stack*/
bool pop(void* d, MixedStack_t * s, int size) {
    if(s->sp != NULL) {
        if (size == s->sp->size) {
            memcpy(d, s->sp->data, s->sp->size);

            Node_t *temp = s->sp;
            s->sp = s->sp->next;

            free(temp->data);
            free(temp);
            return true;
        } else {
            return false;
        }
    }else{
        return false;
    }
}
/* Returns the top element of the stack*/
void* peek(MixedStack_t * s) {
    if(s->sp != NULL) {
        return s->sp->data;
    }else{
        return NULL;
    }
}

/* Returns number of items in stack*/
unsigned int count(const MixedStack_t * s) {
    unsigned int count = 0;
    Node_t *n = s->sp;    /* set to start of list */
    while (n != NULL) {
        ++count;
        n = n->next;  /* set to next node     */
    }
    return count;
}
/* Clears the stack */
void clear(MixedStack_t * s){
    Node_t * n = s->sp;
    Node_t * temp;
    while (n != NULL){
        temp = n->next;   /* save address of next node */
        free(n->data);
        free(n);  /* free current node         */
        n = temp;         /* advance to next node      */
    }
    s->sp = NULL;
}
