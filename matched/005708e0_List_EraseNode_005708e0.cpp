// STATUS: PARTIAL
struct Node_005708e0 {
    Node_005708e0* next;
    Node_005708e0* prev;
};
struct List_005708e0 {
    int pad0;
    Node_005708e0* head;
    int size;
};
extern void* g_heap_005708e0;
void __stdcall Mem_FreeOrRelease_005708e0(void* p, void* heap);

struct Iter_005708e0 {
    List_005708e0* list;
    Node_005708e0* node;
    void List_EraseNode_005708e0();
};

// FUNCTION: 005708e0
void Iter_005708e0::List_EraseNode_005708e0()
{
    Node_005708e0* cur = node;
    Node_005708e0* nxt = cur->next;
    List_005708e0* l = list;
    if (cur != l->head) {
        cur->prev->next = cur->next;
        cur->next->prev = cur->prev;
        Mem_FreeOrRelease_005708e0(cur, g_heap_005708e0);
        l->size--;
    }
    node = nxt;
}
