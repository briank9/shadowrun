// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares the voices for all waiting sounds, drops those that fail, and then carries out the orders for the voices.
// NAME: Wwise::LEngine_ProcessPlayQueue
struct Payload {
    int f0;
    int state;
    int f8;
    int fc;
    int expired;
};
struct Node {
    Node* next;
    Payload p;
};
extern Node* g_head;
extern Node* g_tail;
extern Node* g_free;
extern int g_count;
extern int g_mgr;
int __cdecl Media_LoadAndInit(Payload* p);
void __cdecl Queue_ProcessJobs(int mgr);

static inline void RemoveItem(Node* pItem, Node* pPrev) {
    if (pItem == g_head) g_head = pItem->next; else pPrev->next = pItem->next;
    if (pItem == g_tail) g_tail = pPrev;
    pItem->next = g_free; g_free = pItem; --g_count;
}
struct It { Node* pItem; Node* pPrev; It() {} It(Node* a, Node* b) : pItem(a), pPrev(b) {} It& operator++() { pPrev = pItem; pItem = pItem->next; return *this; } };
static inline It Erase(const It& it) { It r; r.pItem = it.pItem->next; r.pPrev = it.pPrev; RemoveItem(it.pItem, it.pPrev); return r; }
// FUNCTION: 009cad50
void List_PruneExpired() {
    It it(g_head, 0);
    while (it.pItem) {
        Payload* p = &it.pItem->p;
        if (!p->expired && (p->state == 0 || p->state == 1) && Media_LoadAndInit(p) != 1)
            it = Erase(it);
        else
            ++it;
    }
    Queue_ProcessJobs(g_mgr);
}
