// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009abad0
// STATUS: MATCH
// DOES: [Containers] Looks in a linked list for the entry whose key at +0x04 equals the argument; returns the address of its value at +0x08 of the node, or zero; used by Wwise::RanSeqCntr_PeekSequencePosition and 3 more functions.

struct Node {
    Node* next;
    int key;
    int val;
};

struct List {
    Node* head;
    int* Find(int key) {
        for (Node* p = head; p != 0; p = p->next) {
            if (p->key == key) return &p->val;
        }
        return 0;
    }
};

int* (List::*g_keep)(int) = &List::Find;
