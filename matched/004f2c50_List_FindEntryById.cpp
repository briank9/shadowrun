// STATUS: 4.6% doubly-linked list walk with 64-bit handle check
// FLAGS: /O2 /Gy /EHsc
extern "C" void* g_alloc;
extern "C" void __stdcall free_node(void* p, void* alloc);
struct HSlot {
    void* ptr;
    unsigned int gen;
};
extern "C" HSlot g_handles[];
struct Node {
    Node* next;
    Node* prev;
    unsigned int handle;
};
struct List {
    int pad0;
    Node* head;
    int count;
    bool __thiscall find(void* target);
};
// FUNCTION: 004f2c50
bool __thiscall List::find(void* target) {
    Node* n = head->next;
    while (n != head) {
        HSlot s = g_handles[n->handle & 0xffff];
        void* p = (s.gen == n->handle) ? s.ptr : 0;
        if (p == target) {
            return true;
        }
        if (p == 0) {
            Node* nxt = n->next;
            if (n != head) {
                n->prev->next = nxt;
                nxt->prev = n->prev;
                free_node(n, g_alloc);
                count--;
            }
            n = nxt;
        } else {
            n = n->next;
        }
    }
    return false;
}
