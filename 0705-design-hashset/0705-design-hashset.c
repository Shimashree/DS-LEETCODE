#include <stdlib.h>
#include <stdbool.h>
#define SIZE 1000001
typedef struct {
bool* set;
} MyHashSet;
MyHashSet* myHashSetCreate() {
MyHashSet* obj = (MyHashSet*)malloc(sizeof(MyHashSet));
obj->set = (bool*)calloc(SIZE, sizeof(bool));
return obj;
}
void myHashSetAdd(MyHashSet* obj, int key) {
obj->set[key] = true;
}
void myHashSetRemove(MyHashSet* obj, int key) {
obj->set[key] = false;
}
bool myHashSetContains(MyHashSet* obj, int key) {
return obj->set[key];
}
void myHashSetFree(MyHashSet* obj) {
free(obj->set);
free(obj);
}