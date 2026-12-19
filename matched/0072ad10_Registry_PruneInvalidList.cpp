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

struct Registry {
    int f00;
    ListNode* head;
    int count;
    int pruneInvalidList();
};

static inline bool isValid(unsigned int h) {
    HandleEntry e = g_HandleTable[h & 0xffff];
    return (unsigned __int64)e.gen == (unsigned __int64)h && e.ptr != 0;
}

// FUNCTION: 0072ad10
int Registry::pruneInvalidList() {
    ListNode* sentinel = head;
    ListNode* cur = sentinel->next;
    int valid = 0;
    while (cur != sentinel) {
        if (isValid(cur->handle)) {
            ++valid;
            cur = cur->next;
        } else {
            ListNode* next = cur->next;
            if (cur != head) {
                cur->prev->next = next;
                cur->next->prev = cur->prev;
                Mem_Free(cur, g_heap);
                --count;
            }
            cur = next;
        }
    }
    return valid;
}
