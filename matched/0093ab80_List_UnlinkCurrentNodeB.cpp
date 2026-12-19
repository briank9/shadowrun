// STATUS: 48.2% 54B vs 56B; mov edx,ebx + g_hkMem reg alloc
// FUNCTION: 0093ab80
extern "C" void* g_hkMem;
extern "C" void __stdcall hkFree(void* p, void* mem);
struct Node {
    Node* next;
    Node* prev;
};
struct List {
    void* pad;
    Node* head;
    int size;
};
struct Iter {
    List* list;
    Node* cur;
    void erase();
};
void Iter::erase() {
    Node* n = cur;
    Node* nxt = n->next;
    List* l = list;
    if (n != l->head) {
        n->prev->next = nxt;
        n->next->prev = n->prev;
        hkFree(n, g_hkMem);
        l->size--;
    }
    cur = nxt;
}
