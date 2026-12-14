// STATUS: 60.6% MSVC folds page pointer into add and offsets the remaining list walk
// FLAGS: /O1 /Gy
struct Node {
    void* value;
    Node* next;
    char reserved[16];
    unsigned key;
};
struct Entry {
    unsigned short generation, flags;
    Node* head;
    unsigned reserved;
};
extern Entry* pages[];
extern unsigned capacity;

// FUNCTION: 00b75b31
void* __stdcall Lookup_FindByValue(unsigned handle, unsigned key) {
    if (!key)
        return 0;
    Node* head = 0;
    if (handle) {
        unsigned index = handle & 0xffff;
        if (index < capacity) {
            Entry& e = pages[index >> 9][index & 511];
            if ((e.flags & 1) && e.generation == (handle >> 16))
                head = e.head;
        }
    }
    Node* p = head;
    for (;;) {
        if (!p)
            return 0;
        if (p->key == key)
            return p->value;
        p = p->next;
    }
}
