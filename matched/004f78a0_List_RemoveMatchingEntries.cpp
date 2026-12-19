// STATUS: 5.5% partial
// FLAGS: /O2 /Gy
extern void* g_heap;
extern "C" void __stdcall Mem_Free(void* p, void* heap);

struct HandleEntry {
    void* ptr;
    unsigned int gen;
};

extern HandleEntry g_HandleTable[];

struct ListNode {
    ListNode* next;
    ListNode* prev;
    unsigned int handle;
};

struct ListObj {
    int f00;
    ListNode* head;
    int count;
};

struct ListIter {
    ListObj* list;
    ListNode* cur;
    void removeInvalidPrefix();
};

static inline bool isValid(unsigned int h) {
    HandleEntry e = g_HandleTable[h & 0xffff];
    return (unsigned __int64)e.gen == (unsigned __int64)h && e.ptr != 0;
}

// FUNCTION: 004f78a0
void ListIter::removeInvalidPrefix() {
    ListObj* lst = list;
    cur = lst->head->next;
    ListNode* sentinel = lst->head;
    while (cur != sentinel) {
        if (isValid(cur->handle)) {
            return;
        }
        ListNode* node = cur;
        ListNode* next = node->next;
        if (node != lst->head) {
            node->prev->next = next;
            node->next->prev = node->prev;
            Mem_Free(node, g_heap);
            --lst->count;
        }
        cur = next;
    }
}
