// STATUS: 30.6% 153/160B, regalloc/scheduling diff on pool-range free loop
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099bec0

namespace AK {
    namespace MemoryMgr {
        int Free(int pool, void* ptr);
    }
}

struct Node {
    Node* next; // 0x00
    int pad;    // 0x04
    int key;    // 0x08
};

extern Node* g_head;      // 0x1106e90
extern Node* g_tail;      // 0x1106e94
extern Node* g_free;      // 0x1106e98
extern int g_count;       // 0x1106e9c
extern int g_cap;         // 0x1106ea4
extern Node* g_poolBase;  // 0x1106ea8
extern int g_poolId;      // 0x1106eac

void MemoryMgr_FreeWrapper(int key) {
    Node* prev = 0;
    Node* cur = g_head;
    while (cur != 0) {
        if (cur->key == key) {
            Node* next = cur->next;
            if (cur == g_head) {
                g_head = next;
            } else {
                prev->next = cur->next;
            }
            if (cur == g_tail) {
                g_tail = prev;
            }
            if (cur < g_poolBase || cur >= g_poolBase + g_cap) {
                AK::MemoryMgr::Free(g_poolId, cur);
                --g_count;
            } else {
                cur->next = g_free;
                g_free = cur;
                --g_count;
            }
            cur = next;
        } else {
            prev = cur;
            cur = cur->next;
        }
    }
}
