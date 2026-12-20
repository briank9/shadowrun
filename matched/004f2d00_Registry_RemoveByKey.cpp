// STATUS: 10.1%
// FLAGS: /O2 /Gy
struct HandleEntry { int ptr; unsigned int handle; };
extern HandleEntry g_HandleTable[];
extern void* g_pool_11e86d8;
void __cdecl FreePool_466680(void* p, void* pool);
struct Node_4f2d00 { Node_4f2d00* next; Node_4f2d00* prev; unsigned int handle; };
struct Registry {
    int f0;
    Node_4f2d00* head;
    int count;
    void RemoveByKey(int key);
};
// FUNCTION: 004f2d00
void Registry::RemoveByKey(int key) {
    Node_4f2d00* sentinel = head;
    Node_4f2d00* cur = sentinel->next;
    while (cur != sentinel) {
        unsigned int h = cur->handle;
        HandleEntry e = g_HandleTable[h & 0xffffu];
        int val = (e.handle == h) ? e.ptr : 0;
        if (val == key) {
            cur->handle = 0;
            if (cur != head) {
                cur->prev->next = cur->next;
                cur->next->prev = cur->prev;
                FreePool_466680(cur, g_pool_11e86d8);
                --count;
            }
            return;
        }
        if (val == 0) {
            Node_4f2d00* nxt = cur->next;
            if (cur != head) {
                cur->prev->next = nxt;
                cur->next->prev = cur->prev;
                FreePool_466680(cur, g_pool_11e86d8);
                --count;
            }
            cur = nxt;
        } else {
            cur = cur->next;
        }
    }
}
