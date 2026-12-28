// STATUS: MATCH
// FUNCTION: 00b85456
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Marks all timers of a menu element for removal.
// NAME: XuiTimers_ForgetElement
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Node {
    void* key;
    int pad[3];
    unsigned int flags;
    Node* next;
};
int g_cs[6];
Node* g_head;
void __stdcall MarkDirty(void* key) {
    EnterCriticalSection(g_cs);
    for (Node* n = g_head; n; n = n->next) {
        if (n->key == key) {
            n->flags |= 1;
        }
    }
    LeaveCriticalSection(g_cs);
}
