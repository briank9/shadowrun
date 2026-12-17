// STATUS: MATCH
// ADDRESS: 0x00997b60
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node {
    Node* next;
};

struct List {
    Node* head;
    Node* tail;
    Node* freeList;
    unsigned int count;
    int Wwise_FUN_00997b60();
};

// FUNCTION: 0x00997b60
int List::Wwise_FUN_00997b60() {
    Node* n = head;
    if (n) {
        head = n->next;
        if (n == tail)
            tail = 0;
        n->next = freeList;
        freeList = n;
        count--;
        return 1;
    }
    return 2;
}
