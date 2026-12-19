// STATUS: 7.9%
// FUNCTION: 004f7b00

extern "C" void __stdcall Mem_Free(void* p, void* heap); // 0x466680
extern void* g_heap; // 0x11e86d8

struct HandleEntry {
    void* ptr;
    unsigned int handle;
};
extern HandleEntry g_HandleTable[]; // 0x11e8cf0

struct ListNode {
    ListNode* next;
    ListNode* prev;
    unsigned int handle;
};

struct List {
    void* vftable;
    ListNode* sentinel;
    int count;
};

struct Iterator {
    List* list;
    ListNode* cur;

    Iterator* pruneInvalid();
};

Iterator* Iterator::pruneInvalid() {
    List* list = this->list;
    ListNode* sentinel = list->sentinel;
    ListNode* next = cur->next;
    cur = next;
    while (next != sentinel) {
        unsigned int h = cur->handle;
        HandleEntry entry = g_HandleTable[h & 0xffff];
        if ((unsigned long long)entry.handle == (unsigned long long)h && entry.ptr != 0) {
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
