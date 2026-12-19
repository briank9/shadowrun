// STATUS: PARTIAL
struct Node_0072adc0 {
    Node_0072adc0* next;
    Node_0072adc0* prev;
};
struct List_0072adc0 {
    int pad0;
    Node_0072adc0* head;
    int size;
};
extern void* g_heap_0072adc0;
void __stdcall Mem_FreeOrRelease_0072adc0(void* p, void* heap);

struct Iter_0072adc0 {
    List_0072adc0* list;
    Node_0072adc0* node;
    void List_PopFrontFree();
};

// FUNCTION: 0072adc0
void Iter_0072adc0::List_PopFrontFree()
{
    Node_0072adc0* cur = node;
    Node_0072adc0* nxt = cur->next;
    List_0072adc0* l = list;
    if (cur != l->head) {
        cur->prev->next = cur->next;
        cur->next->prev = cur->prev;
        Mem_FreeOrRelease_0072adc0(cur, g_heap_0072adc0);
        l->size--;
    }
    node = nxt;
}
