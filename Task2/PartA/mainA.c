//
// Created by keith on 24/12/2022.
//
#include "libraryA.h"

int main(){
    MixedStack_t s;
    char x[64] = "Hello World";
    char y[64] = "Bye";
    char z[64] = "Testing";
    int a = 123;
    int b = 753;
    int c = 987;
    initMixedStack(&s);
    printf("Stack empty: %s \n",isEmpty(&s)? "true": "false");
    printf("Pushing.......\n");
    push(x,&s,String );
    push(y,&s,String );
    push(&a,&s,Int);
    push(&b,&s, Int);
    push(z,&s,String);
    push(&c, &s,Int);
    printf("Number of elements: %d\n", count(&s));
    printf("Stack empty: %s \n",isEmpty(&s)? "true": "false");
    char p[64];
    int q;
    printf("Stack full: %s \n",isFull(&s)? "true": "false");
    printf("Peek: %d\n",*(int*)peek(&s));
    pop(&q,&s,sizeof(int));
    printf("%d\n",q);
    pop(p,&s,64);
    printf("%s\n",p);
    pop(&q,&s,sizeof(int));
    printf("%d\n",q);
    pop(&q,&s,sizeof(int));
    printf("%d\n",q);
    pop(p,&s,64);
    printf("%s\n",p);
    pop(p,&s,64);
    printf("%s\n",p);

    char h[64] = "Extra";
    printf("\nPush for clear\n");
    push(h,&s,String );
    printf("Stack empty before deinit: %s \n",isEmpty(&s)? "true": "false");
    deinitMixedStack(&s);
    printf("Stack empty after deinit: %s \n",isEmpty(&s)? "true": "false");
    return 0;
}