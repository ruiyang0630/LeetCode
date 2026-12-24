#include <stdio.h>
#include <stdlib.h>


typedef struct {
    int* data;
    int top;
    int capacity;
} Stack;

Stack* stackCreate(int cap) {
    Stack* s = malloc(sizeof(Stack));

    s->top = 0;
    s->capacity = cap;
    s->data = malloc(sizeof(int) * cap);

    return s;
}

void stackPush(Stack* s, int x) {
    if (s->top == s->capacity) {
        int next_cap = s->capacity * 2;
        s->data = realloc(s->data, sizeof(int) * next_cap);
        s->capacity = next_cap;
    }

    s->data[s->top++] = x;
}

int stackPop(Stack* s) {
    if (s->top == 0) return 0;

    return s->data[--s->top];
}

int stackPeak(Stack* s) {
    return s->data[s->top - 1];
}

bool stackEmpty(Stack* s) {
    return !s || s->top == 0;
}

typedef struct {
    Stack* s1;
    Stack* s2;
} MyQueue;

MyQueue* myQueueCreate() {
    MyQueue* q = malloc(sizeof(MyQueue));
    
    q->s1 = stackCreate(16);
    q->s2 = stackCreate(16);

    return q;
}

void myQueueShift(MyQueue* obj) {
    if (!stackEmpty(obj->s2)) return;

    while(!stackEmpty(obj->s1)) stackPush(obj->s2, stackPop(obj->s1));
}

void myQueuePush(MyQueue* obj, int x) {
    stackPush(obj->s1, x);
}

int myQueuePop(MyQueue* obj) {
    myQueueShift(obj);

    return stackPop(obj->s2);
}

int myQueuePeek(MyQueue* obj) {
    myQueueShift(obj);

    return stackPeak(obj->s2);
}

bool myQueueEmpty(MyQueue* obj) {
    return !obj || (stackEmpty(obj->s1) && stackEmpty(obj->s2));
}

void myQueueFree(MyQueue* obj) {
    free(obj->s1->data);
    free(obj->s2->data);
    free(obj->s1);
    free(obj->s2);
    free(obj);
}

int main() {
    int r;

    MyQueue* myQueue = myQueueCreate();
    printf("NULL ");

    myQueuePush(myQueue, 1);
    printf("NULL ");

    myQueuePush(myQueue, 2);
    printf("NULL ");

    r = myQueuePeek(myQueue);
    printf("%d ", r);

    r = myQueuePop(myQueue);
    printf("%d ", r);

    r = myQueueEmpty(myQueue);
    printf(r ? "true" : "false");

    myQueueFree(myQueue);

    return 0;
}
