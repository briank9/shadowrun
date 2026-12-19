// STATUS: PARTIAL
struct Node_0072b040 {
    Node_0072b040* next;
    Node_0072b040* prev;
};
struct List_0072b040 {
    int pad0;
    Node_0072b040* head;
    int size;
};
extern void* g_heap_0072b040;
void __stdcall Mem_FreeOrRelease_0072b040(void* p, void* heap);

struct Iter_0072b040 {
    List_0072b040* list;
    Node_0072b040* node;
    void List_UnlinkCurrentNode();
};

// FUNCTION: 0072b040
void Iter_0072b040::List_UnlinkCurrentNode()
{
    Node_0072b040* cur = node;
    Node_0072b040* nxt = cur->next;
    List_0072b040* l = list;
    if (cur != l->head) {
        cur->prev->next = cur->next;
        cur->next->prev = cur->prev;
        Mem_FreeOrRelease_0072b040(cur, g_heap_0072b040);
        l->size--;
    }
    node = nxt;
}
