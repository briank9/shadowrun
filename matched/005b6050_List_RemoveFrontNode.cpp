// STATUS: PARTIAL
struct Node_005b6050 {
    Node_005b6050* next;
    Node_005b6050* prev;
};
struct List_005b6050 {
    int pad0;
    Node_005b6050* head;
    int size;
};
extern void* g_heap_005b6050;
void __stdcall Mem_FreeOrRelease_005b6050(void* p, void* heap);

struct Iter_005b6050 {
    List_005b6050* list;
    Node_005b6050* node;
    void List_RemoveFrontNode();
};

// FUNCTION: 005b6050
void Iter_005b6050::List_RemoveFrontNode()
{
    Node_005b6050* cur = node;
    Node_005b6050* nxt = cur->next;
    List_005b6050* l = list;
    if (cur != l->head) {
        cur->prev->next = cur->next;
        cur->next->prev = cur->prev;
        Mem_FreeOrRelease_005b6050(cur, g_heap_005b6050);
        l->size--;
    }
    node = nxt;
}
