// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009bb640
// STATUS: MATCH
// DOES: [Audio] Passes every number of a linked list to the given object.
// NAME: Wwise::IdList_CopyTo

struct Node {
    Node* next;
    int val;
};

struct Target {
    void Add(int val);
};

struct List {
    int pad;
    Node* head;
    void ForEach(Target* t) {
        for (Node* p = head; p != 0; p = p->next) {
            t->Add(p->val);
        }
    }
};

void (List::*g_keep)(Target*) = &List::ForEach;
