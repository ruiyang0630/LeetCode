#include <stdio.h>
#include <stdlib.h>


typedef struct {
    int* data;
    int front;
    int size;
    int capacity;
} MyStack;

MyStack* myStackCreate() {
    MyStack* stack = malloc(sizeof(MyStack));

    stack->capacity = 16;
    stack->data = malloc(sizeof(int) * stack->capacity);

    stack->front = 0;
    stack->size = 0;

    return stack;
}

void myStackGrow(MyStack* obj) {
    int new_cap = obj->capacity * 2;
    int* nextdata = realloc(obj->data, sizeof(int) * new_cap);

    obj->data = nextdata;
    obj->capacity = new_cap;
}

static bool myStackGrow(MyStack* obj) {
    int new_cap = obj->capacity * 2;
    int* next_data = realloc(obj->data, (size_t)new_cap * sizeof(int));
    if (!next_data) return false;

    obj->data = next_data;
    obj->capacity = new_cap;
    return true;
}

void myStackPush(MyStack* obj, int x) {
    int rear, front_val, new_rear;

    if (!obj) return;

    if (obj->size == obj->capacity) myStackGrow(obj);

    rear = (obj->front + obj->size) % obj->capacity;
    obj->data[rear] = x;
    obj->size++;

    for (int i=0; i<(obj->size-1); i++) {
        front_val = obj->data[obj->front];
        obj->front = (obj->front + 1) % obj->capacity;
        new_rear = (obj->front + obj->size - 1) % obj->capacity;
        obj->data[new_rear] = front_val;
    }
}

int myStackPop(MyStack* obj) {
    int val;

    if (!obj || obj->size == 0) return 0;

    val = obj->data[obj->front];
    obj->front = (obj->front + 1) % obj->capacity;
    obj->size--;

    return val;
}

int myStackTop(MyStack* obj) {
    if (!obj || obj->size == 0) return 0;

    return obj->data[obj->front];
}

bool myStackEmpty(MyStack* obj) {
    return !obj || obj->size == 0;
}

void myStackFree(MyStack* obj) {
    if (!obj) return;

    free(obj->data);
    free(obj);
}

int main() {
    MyStack* obj = myStackCreate();
    int r;

    myStackPush(obj, 1);
    printf("NULL ");

    myStackPush(obj, 2);
    printf("NULL ");

    r = myStackTop(obj);
    printf("%d ", r);

    r = myStackTop(obj);
    printf("%d ", r);

    myStackEmpty(obj);
    printf(r ? "true" : "fasle");

    myStackFree(obj);
    
    return 0;
}
