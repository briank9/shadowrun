// STATUS: MATCH
// Wwise_FUN_0099cb10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a free node of a linked list, puts it at the end and returns the place of its value.
// NAME: AkList_AddLast_0099cb10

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

// FUNCTION: 0099cb10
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
