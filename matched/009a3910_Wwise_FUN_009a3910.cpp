// STATUS: MATCH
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
    int Wwise_FUN_009a3910();
};

// FUNCTION: 009a3910
int List::Wwise_FUN_009a3910() {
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
