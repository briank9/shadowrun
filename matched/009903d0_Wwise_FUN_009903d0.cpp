// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
