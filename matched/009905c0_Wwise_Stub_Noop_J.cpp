// STATUS: MATCH
// FUNCTION: 0x009905c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Empties a linked list of the sound engine: moves every node into the reserve of free nodes; used by Wwise_MemPool_DestroyB.
// NAME: AkList_RemoveAll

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
