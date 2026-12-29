#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

typedef struct {
    int *data; // array
    int capacity; // whole capacity of queue
    int head; // first element index
    int size; // numbers of data in current queue
} MyCircularQueue;


MyCircularQueue* myCircularQueueCreate(int k) {
    MyCircularQueue *obj = malloc(sizeof(MyCircularQueue));
    if(obj == NULL) return NULL;

    obj->data = malloc(sizeof(int) * k);
    if(obj->data == NULL){
        free(obj);
        return NULL;
    }

    obj->capacity = k;
    obj->head = 0;
    obj->size = 0;
    return obj;
}

bool myCircularQueueEnQueue(MyCircularQueue* obj, int value) {
    if(obj->size == obj->capacity) return false;

    obj->data[(obj->head + obj->size) % obj->capacity]= value;
    obj->size++;
    return true;
}

bool myCircularQueueDeQueue(MyCircularQueue* obj) {
    if(obj->size == 0) return false;

    obj->head = (obj->head + 1) % obj->capacity;
    obj->size--;
    return true;
}

int myCircularQueueFront(MyCircularQueue* obj) {
    if(!obj->size) return -1;

    return obj->data[obj->head];
}

int myCircularQueueRear(MyCircularQueue* obj) {
    if(!obj->size) return -1;

    return obj->data[(obj->head + obj->size - 1) % obj->capacity];
}

bool myCircularQueueIsEmpty(MyCircularQueue* obj) {
    return obj->size == 0;
}

bool myCircularQueueIsFull(MyCircularQueue* obj) {
    return obj->size == obj->capacity;
}

void myCircularQueueFree(MyCircularQueue* obj) {
    if (obj != NULL) {
        free(obj->data);
        free(obj);
    }
}


int main(){
    MyCircularQueue* obj = myCircularQueueCreate(10);
    bool param_1 = myCircularQueueEnQueue(obj, 2);
    bool param_7 = myCircularQueueEnQueue(obj, 5);
    bool param_8 = myCircularQueueEnQueue(obj, 8);

    bool param_2 = myCircularQueueDeQueue(obj);
    
    int param_3 = myCircularQueueFront(obj);
    
    int param_4 = myCircularQueueRear(obj);
    
    bool param_5 = myCircularQueueIsEmpty(obj);
    
    bool param_6 = myCircularQueueIsFull(obj);
    
    myCircularQueueFree(obj);
}