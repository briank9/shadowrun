// FUNCTION: 0x0086ee10
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
struct HandleEntry {
    void* obj;
    unsigned int handle;
};
extern HandleEntry g_handleTable[]; // 0x11e8cf0

struct Node {
    Node* next;
    Node* prev;
    unsigned int* pHandle;
};

struct OutList {
    void* pad;
    Node* head;
    Node* allocNode(Node* a, Node* b, void** val); // 0x46c7b0
    void incSize(int n); // 0x46c390
};

struct TreeOfLife {
    char pad[0xdc];
    Node* m_head; // 0xdc
    int vf35(OutList* out);
};

int TreeOfLife::vf35(OutList* out) {
    int count = 0;
    for (Node* n = m_head->next; n != m_head; n = n->next) {
        unsigned int h = *n->pHandle;
        HandleEntry& e = g_handleTable[h & 0xffff];
        if (e.handle == h && e.obj != 0) {
            Node* dst = out->head;
            void* val = *(void**)((char*)e.obj + 4);
            Node* nn = out->allocNode(dst, dst->prev, &val);
            out->incSize(1);
            count += 1;
            dst->prev = nn;
            nn->prev->next = nn;
        }
    }
    return count;
}
