// STATUS: MATCH twin of 008df6a0
// DOES: [Core] Removes a range of entries from a linked list.
// NAME: List_EraseRange_00602ed0
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Node {
    Node* next;
    Node* prev;
    int v;
};

struct It {
    Node* p;
    It(Node* n) : p(n) {}
    It(const It& o) : p(o.p) {}
};

struct List {
    int pad0;
    Node* head;
    unsigned size;
    void Clear();
    It erase(It first, It last);
};

// FUNCTION: 00602ed0
It List::erase(It first, It last) {
    if (first.p == head->next && last.p == head) {
        Clear();
        return head;
    }
    while (first.p != last.p) {
        Node* n = first.p;
        Node* nx = n->next;
        if (n != head) {
            n->prev->next = nx;
            n->next->prev = n->prev;
            Mem_FreeOrRelease(n, DAT_011e86d8);
            size = size - 1;
        }
        first = nx;
    }
    return last;
}
