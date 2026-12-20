// STATUS: 32.3% partial
// FUNCTION: 004f7b00
extern "C" void __stdcall Mem_Free(void* p, void* heap);
extern void* g_heap;
struct HandleEntry { void* ptr; unsigned int handle; };
extern HandleEntry g_HandleTable[];
struct ListNode { ListNode* next; ListNode* prev; unsigned int handle; };
struct List { void* vftable; ListNode* sentinel; int count; };
struct Iterator { List* list; ListNode* cur; Iterator* pruneInvalid(); };
Iterator* Iterator::pruneInvalid() {
    List* list = this->list;
    ListNode* sentinel = list->sentinel;
    ListNode* next = cur->next;
    cur = next;
    while (next != sentinel) {
        unsigned int* hp = &cur->handle;
        HandleEntry* ep = &g_HandleTable[*hp & 0xffff];
        volatile HandleEntry e;
        e.ptr = ep->ptr;
        e.handle = ep->handle;
        if ((unsigned long long)e.handle == (unsigned long long)(*hp) && e.ptr != 0) {
            break;
        }
        ListNode* node = cur;
        ListNode* n = node->next;
        if (node != list->sentinel) {
            node->prev->next = n;
            node->next->prev = node->prev;
            Mem_Free(node, g_heap);
            list->count--;
        }
        cur = n;
        next = n;
    }
    return this;
}
