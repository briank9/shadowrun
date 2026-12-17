// STATUS: MATCH (gen_clusters: G43)
// Wwise singly linked list find: for (p = first; p; p = p->next) if (p->key == key) return &p->val; return 0;
struct Item {
    Item* next;  // +0x0
    int key;  // +0x4
    int val;  // +0x8
};
struct L { Item* first; int* Find(int key); };

// FUNCTION: 009b35f0
int* L::Find(int key) { for (Item* p = first; p; p = p->next) if (p->key == key) return &p->val; return 0; }
