// STATUS: MATCH
// Wwise_FUN_0099b000
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node {
    Node* next;
    int item;
};

struct List {
    Node* first;
    Node* last;
    Node* freeList;
    unsigned int count;

    int* AddLast();
};

// FUNCTION: 0099b000
int* List::AddLast() {
    if (!last) {
        first = freeList;
    } else {
        last->next = freeList;
    }
    last = freeList;
    freeList = freeList->next;
    last->next = 0;
    count++;
    return &last->item;
}
