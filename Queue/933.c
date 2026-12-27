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
    obj->data = malloc(sizeof(int) * 16);
    obj->front = 0;
    obj->size = 0;
    obj->capacity = 16;

    return obj;
}

int recentCounterPing(RecentCounter* obj, int t) {
    if (obj->size == obj->capacity) {
        int new_cap = obj->capacity * 2;
        obj->data = realloc(obj->data, sizeof(int) * new_cap);
        obj->capacity = new_cap;
    }

    obj->data[obj->size++] = t;

    while(obj->data[obj->front] < t - 3000) obj->front++;

    return obj->size - obj->front;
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