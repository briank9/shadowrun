// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009b02e0
// STATUS: MATCH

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
