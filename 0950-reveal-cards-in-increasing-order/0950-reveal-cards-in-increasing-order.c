#include <stdlib.h>
int compare(const void* a, const void* b) {
int x = *(const int*)a;
int y = *(const int*)b;
return (x > y) - (x < y);
}
int* deckRevealedIncreasing(int* deck, int deckSize, int* returnSize) {
qsort(deck, deckSize, sizeof(int), compare);
int* result = (int*)malloc(deckSize * sizeof(int));
int* queue = (int*)malloc(2 * deckSize * sizeof(int));
int front = 0, rear = 0;
for (int i = 0; i < deckSize; i++) {
queue[rear++] = i;
}
for (int i = 0; i < deckSize; i++) {
int index = queue[front++];
result[index] = deck[i];
if (front < rear) {
queue[rear++] = queue[front++];
}
}
*returnSize = deckSize;
free(queue);
return result;
}
