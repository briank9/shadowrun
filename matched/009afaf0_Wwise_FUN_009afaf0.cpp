// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009afaf0
// STATUS: MATCH
// DOES: [Audio] Takes the first entry out of a linked list; returns 1, or 2 when the list is empty.
// NAME: AkList_RemoveFirst_009afaf0

struct Node {
    Node* next;
};

struct List {
    Node* first;
    Node* last;
    Node* freeList;
    unsigned int count;
    int RemoveFirst() {
        if (first != 0) {
            Node* p = first;
            first = p->next;
            if (p == last) last = 0;
            p->next = freeList;
            freeList = p;
            count--;
            return 1;
        }
        return 2;
    }
};

int (List::*g_keep)() = &List::RemoveFirst;
