// FUNCTION: 0x009a4e00
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node { Node* next; };
struct List {
    Node* head;
    Node* tail;
    Node* freeList;
    int count;
    bool RemoveFirst() {
        Node* n = head;
        if (!n) return false;
        head = n->next;
        if (n == tail) tail = 0;
        n->next = freeList;
        freeList = n;
        --count;
        return true;
    }
    void RemoveAll() {
        while (RemoveFirst()) {}
    }
};
void (List::*p_keep)() = &List::RemoveAll;
