// STATUS: 72.4% cl 13.10 /O2 /Gy; cur->next hoisted above prev check
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node {
    int pad0;
    int pad4;
    Node* next;
    unsigned int id;
};
struct Registry {
    Node* buckets[31];
    int count;
    void RemoveById(unsigned int id);
};

// FUNCTION: 009a7fb0
void Registry::RemoveById(unsigned int id) {
    unsigned int h = id % 31;
    Node* prev = 0;
    Node* cur = buckets[h];
    while (cur) {
        if (cur->id == id) {
            if (prev) {
                prev->next = cur->next;
                --count;
                return;
            }
            buckets[h] = cur->next;
            --count;
            return;
        }
        prev = cur;
        cur = cur->next;
    }
}
