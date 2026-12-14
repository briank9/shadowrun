// STATUS: 68.8% Tail pointer access sequence differs by two bytes
// FLAGS: /O1 /Gy
#include <windows.h>

struct Node {
    char reserved[0x2c];
    int stamp;
    char pad[0x14];
    Node *next, *previous;
};
struct Queue {
    char reserved[0x48];
    Node *head, *tail;
    char pad[0x14];
    CRITICAL_SECTION lock;
    void Prepare(Node*);
};
extern int g_stamp;

// FUNCTION: 00bab883
void __stdcall Queue_PushLockedNode(Queue* queue, Node* node) {
    if (!node)
        return;
    EnterCriticalSection(&queue->lock);
    node->stamp = g_stamp;
    queue->Prepare(node);
    Node* volatile* tail = &queue->tail;
    if (!(*tail)) {
        queue->head = node;
    } else {
        (*tail)->next = node;
        node->previous = (*tail);
    }
    (*tail) = node;
    LeaveCriticalSection(&queue->lock);
}
