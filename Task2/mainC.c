//
// Created by keith on 28/12/2022.
//
#include "PartB/libraryB.h"
typedef struct{
    char name[32];
    int age;
}person;

char* stringify(Node_t* n) {
    char *s = (char *) malloc(n->size + 1);
    sprintf(s, "%s", "");
    if (s != NULL){
        if (strcmp(n->type, "String") == 0) {
            sprintf(s, "%s", (char*)n->data);
        } else if (strcmp(n->type, "Integer") == 0) {
            sprintf(s, "%d", *(int*)n->data);
        } else if (strcmp(n->type, "Float") == 0) {
            sprintf(s, "%f", *(float*)n->data);
        } else if (strcmp(n->type, "Person") == 0) {
            person *p = (person *) n->data;

            strcat(s, p->name);
            char temp2[sizeof(int)];
            sprintf(temp2, " %d", p->age);
            strcat(s, temp2);
        } else {
            s = "error";
        }

        return s;
    }else{
        exit(-1);
    }
}

int main(){
    MixedStack_t s;
    char a[64] = "Hello World";
    int b= 987;
    float c = 123.735f;

    person person1 = {"Stephan", 23};
    initMixedStack(&s);

    printf("Stack empty: %s \n",isEmpty(&s)? "true": "false");
    printf("Pushing.......\n");
    push(&person1,&s,"Person",sizeof(person));
    push(&c,&s,"Float",sizeof(float));
    push(&b,&s,"Integer", sizeof(int));
    push(a,&s,"String",64 );

    printf("Number of elements: %d\n", count(&s));
    printf("Stack empty: %s \n",isEmpty(&s)? "true": "false");
    export(&s,stringify);

    char p[64];
    int q;
    float r;
    person person2;
    printf("Stack full: %s \n",isFull(&s)? "true": "false");
    printf("Peek: %s\n",peek(&s));
    pop(p,&s,64);
    printf("%s\n",p);
    pop(&q,&s,sizeof(int));
    printf("%d\n",q);
    pop(&r,&s,sizeof(float));
    printf("%f\n",r);
    pop(&person2,&s,sizeof(person));
    printf("%s, %d\n",person2.name,person2.age );

    char h[64] = "Extra";
    printf("\nPush for clear\n");
    push(h,&s,"String",64 );
    printf("Stack empty before deinit: %s \n",isEmpty(&s)? "true": "false");
    deinitMixedStack(&s);
    printf("Stack empty after deinit: %s \n",isEmpty(&s)? "true": "false");

    return 0;
}