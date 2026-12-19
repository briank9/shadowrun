// FUNCTION: 004ecbd0
extern void __stdcall FreeMem(void* p, void* alloc);
void* g_alloc;
struct Node {
    Node* next;
    Node* prev;
};
struct List {
    int f0;
    Node* head;
    int size;
};
struct Iter {
    List* list;
    Node* cur;
    void EraseHead();
};
void Iter::EraseHead() {
    Node* n = cur;
    Node* next = n->next;
    List* l = list;
    if (n != l->head) {
        n->prev->next = n->next;
        n->next->prev = n->prev;
        FreeMem(n, g_alloc);
        --l->size;
    }
    cur = next;
}
