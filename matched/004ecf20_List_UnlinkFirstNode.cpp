// STATUS: PARTIAL
struct Node_004ecf20 {
    Node_004ecf20* next;
    Node_004ecf20* prev;
};
struct List_004ecf20 {
    int pad0;
    Node_004ecf20* head;
    int size;
};
extern void* g_heap_004ecf20;
void __stdcall Mem_FreeOrRelease_004ecf20(void* p, void* heap);

struct Iter_004ecf20 {
    List_004ecf20* list;
    Node_004ecf20* node;
    void List_UnlinkFirstNode();
};

// FUNCTION: 004ecf20
void Iter_004ecf20::List_UnlinkFirstNode()
{
    Node_004ecf20* cur = node;
    Node_004ecf20* nxt = cur->next;
    List_004ecf20* l = list;
    if (cur != l->head) {
        cur->prev->next = cur->next;
        cur->next->prev = cur->prev;
        Mem_FreeOrRelease_004ecf20(cur, g_heap_004ecf20);
        l->size--;
    }
    node = nxt;
}
