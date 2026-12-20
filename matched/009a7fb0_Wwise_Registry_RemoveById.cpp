// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a7fb0
// STATUS: PARTIAL (92.0%, 87/87B)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct Node {
    int p0;
    int p4;
    Node* next;
    unsigned int id;
};

struct Registry {
    Node* buckets[31];
    int count;
    void RemoveById(unsigned int id);
};

void Registry::RemoveById(unsigned int id) {
    unsigned int h = id % 31;
    Node* prev = 0;
    Node* cur = buckets[h];
    while (cur) {
        if (cur->id == id) {
            if (prev) {
                _ReadWriteBarrier();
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
