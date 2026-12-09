// A FIFO queue of ints (the ticket number of a customer), stored in a singly linked list.

#ifndef QUEUE_H
#define QUEUE_H

typedef struct queue_node QueueNode;
typedef struct queue Queue;

// Returns a new empty queue.
// Cost: O(1).
Queue *q_create(void);

// Inserts x at the end of q.
// Cost: O(1).
void q_enqueue(Queue *q, int x);

// Removes the first element of q and returns it.
// Requires: q is not empty.
// Cost: O(1).
int q_dequeue(Queue *q);

// Returns the number of elements of q.
// Cost: O(1).
int q_size(Queue *q);

// Frees q.
// Cost: O(n).
void q_free(Queue *q);

#endif
