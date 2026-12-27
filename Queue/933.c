#include <stdio.h>
#include <stdlib.h>


typedef struct {
    int* data;
    int front;
    int size;
    int capacity;
} RecentCounter;

RecentCounter* recentCounterCreate() {
    RecentCounter* obj = malloc(sizeof(RecentCounter));
    obj->front = 0;
    obj->size = 0;
    obj->capacity = 16;
    obj->data = malloc(sizeof(int) * obj->capacity);

    return obj;
}

int recentCounterPing(RecentCounter* obj, int t) {
    int rear;

    if (obj->size == obj->capacity) {
        int old_cap = obj->capacity;
        int new_cap = old_cap * 2;
        obj->data = realloc(obj->data, sizeof(int) * new_cap);
        obj->capacity = new_cap;

        for (int i=0; i<obj->front; i++) obj->data[old_cap + i] = obj->data[i];
    }

    rear = (obj->front + obj->size) % obj->capacity;
    obj->data[rear] = t;
    obj->size++;

    while(obj->data[obj->front] < t - 3000) {
        obj->front = (obj->front + 1) % obj->capacity;
        obj->size--;
    }

    return obj->size;
}

void recentCounterFree(RecentCounter* obj) {
    free(obj->data);
    free(obj);
}

int main() {
    int r, t;
    RecentCounter* obj = recentCounterCreate();

    t = 1;
    r = recentCounterPing(obj, t);
    printf("%d \n", r);
    
    t = 100;
    r = recentCounterPing(obj, t);
    printf("%d \n", r);

    t = 3001;
    r = recentCounterPing(obj, t);
    printf("%d \n", r);

    t = 3002;
    r = recentCounterPing(obj, t);
    printf("%d \n", r);

    recentCounterFree(obj);

    return 0;
}
