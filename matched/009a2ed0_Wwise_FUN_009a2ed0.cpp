// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a free node of a linked list, puts it at the end and returns the place of its value.
// NAME: AkList_AddLast_009a2ed0
struct Node {
    Node* next;
    int data;
};
struct List {
    Node* first;
    Node* last;
    Node* freeList;
    unsigned int count;
    int* AddLast();
};
// FUNCTION: 009a2ed0
int* List::AddLast() {
    if (last == 0) {
        first = freeList;
    } else {
        last->next = freeList;
    }
    last = freeList;
    freeList = freeList->next;
    last->next = 0;
    count++;
    return &last->data;
}
