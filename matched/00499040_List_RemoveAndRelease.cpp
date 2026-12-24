// STATUS: MATCH
// DOES: [Loading] Takes a finished read command off a list and lets go of it.
// NAME: CommandList_RemoveAndRelease
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*);
struct Object {
    virtual ~Object();
    volatile int refs;
};
struct Node {
    Node* next;
    Node* prev;
    Object* value;
};
struct List {
    int reserved;
    Node* head;
    int size;
    bool RemoveAndRelease(Object*);
};

// FUNCTION: 00499040
bool List::RemoveAndRelease(Object* obj)
{
    Node* end = head;
    for (Node* p = end->next; p != end; p = p->next) {
        if (p->value == obj) {
            if (p != end) {
                p->prev->next = p->next;
                p->next->prev = p->prev;
                Mem_FreeOrRelease(p, g_heap);
                --size;
            }
            int remaining = obj->refs - 1;
            obj->refs = remaining;
            if (!remaining)
                delete obj;
            return true;
        }
    }
    return false;
}
