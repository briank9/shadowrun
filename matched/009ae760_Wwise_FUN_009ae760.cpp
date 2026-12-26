// STATUS: MATCH (gen_clusters: G43)
// DOES: [Containers] Looks in a linked list for the entry whose key at +0x04 equals the argument; returns the address of its value at +0x08 of the node, or zero.
// NAME: AkList_FindByKey_009ae760
// Wwise singly linked list find: for (p = first; p; p = p->next) if (p->key == key) return &p->val; return 0;
struct Item {
    Item* next;  // +0x0
    int key;  // +0x4
    int val;  // +0x8
};
struct L { Item* first; int* Find(int key); };

// FUNCTION: 009ae760
int* L::Find(int key) { for (Item* p = first; p; p = p->next) if (p->key == key) return &p->val; return 0; }
