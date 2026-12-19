// STATUS: 44.2% exact logic; eax/ecx register swap in loop head and unlink
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Payload {
    int f0;
    int state;
    int f8;
    int fc;
};
struct Node {
    Node* next;
    Payload p;
    int expired;
};
extern Node* g_head;
extern Node* g_tail;
extern Node* g_free;
extern int g_count;
extern int g_mgr;
int __cdecl Media_LoadAndInit(Payload* p);
void __cdecl Queue_ProcessJobs(int mgr);

// FUNCTION: 009cad50
void List_PruneExpired() {
    Node* cur = g_head;
    Node* prev = 0;
    while (cur) {
        Payload* p = &cur->p;
        if (!cur->expired && (p->state == 0 || p->state == 1) && Media_LoadAndInit(p) != 1) {
            Node* next = cur->next;
            if (cur == g_head) {
                g_head = cur->next;
            } else {
                prev->next = cur->next;
            }
            if (cur == g_tail) {
                g_tail = prev;
            }
            cur->next = g_free;
            g_free = cur;
            g_count--;
            cur = next;
        } else {
            prev = cur;
            cur = cur->next;
        }
    }
    Queue_ProcessJobs(g_mgr);
}
