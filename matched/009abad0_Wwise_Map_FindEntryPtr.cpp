// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009abad0
// STATUS: MATCH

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
