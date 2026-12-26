// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Takes the first node out of a queue and puts it back into the reserve; returns 1, or 2 when the queue is empty.
// NAME: AkQueue_RemoveFirst_009903d0
struct Node { Node* next; };
struct Pool {
    Node* head; Node* tail; Node* freeList; int count;
    int Pop();
};
// FUNCTION: 009903d0
int Pool::Pop() {
    Node* n = head;
    if (n != 0) {
        head = n->next;
        if (n == tail) tail = 0;
        n->next = freeList;
        freeList = n;
        --count;
        return 1;
    }
    return 2;
}
