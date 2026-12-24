// STATUS: MATCH
// DOES: [Core] Removes a list of object references.
// NAME: HandleList::~HandleList
struct CriticalSection;
extern CriticalSection g_lock;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
extern void __stdcall Mem_FreeOrRelease(void*, void*);
extern void* g_heap;
struct Node {
    int reserved;
    void* data;
    int count;
    Node* next;
    void UnlinkAll();
    void UnlinkAndDelete();
};
extern Node* g_head;

// FUNCTION: 00480fc0
void Node::UnlinkAndDelete() {
    if (next != reinterpret_cast<Node*>(-1)) {
        EnterCriticalSection(&g_lock);
        if (g_head == this)
            g_head = next;
        else {
            for (Node* p = g_head; p; p = p->next) {
                if (p->next == this) {
                    p->next = next;
                    break;
                }
            }
        }
        LeaveCriticalSection(&g_lock);
    }
    UnlinkAll();
    Mem_FreeOrRelease(data, g_heap);
    data = 0;
}
