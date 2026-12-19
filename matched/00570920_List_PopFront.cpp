// STATUS: PARTIAL
struct Node_00570920 {
    Node_00570920* next;
    Node_00570920* prev;
};
struct List_00570920 {
    int pad0;
    Node_00570920* head;
    int size;
};
extern void* g_heap_00570920;
void __stdcall Mem_FreeOrRelease_00570920(void* p, void* heap);

struct Iter_00570920 {
    List_00570920* list;
    Node_00570920* node;
    void List_PopFront();
};

// FUNCTION: 00570920
void Iter_00570920::List_PopFront()
{
    Node_00570920* cur = node;
    Node_00570920* nxt = cur->next;
    List_00570920* l = list;
    if (cur != l->head) {
        cur->prev->next = cur->next;
        cur->next->prev = cur->prev;
        Mem_FreeOrRelease_00570920(cur, g_heap_00570920);
        l->size--;
    }
    node = nxt;
}
