// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Goes through a list under the lock of the playing instances and passes three values to the handlers of the entries with a given key; returns 1 when none was there.
// NAME: Wwise::Renderer_InvokeByKey_0099b3e0
struct CRITICAL_SECTION { char pad[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* cs);

namespace Wwise {

struct Handler {
    virtual int Handle(int a2, int a3, int a4) = 0;
};

struct Node {
    Node* m_next;
    int m_key;
    Handler* m_handler;
};

extern CRITICAL_SECTION g_cs;
extern Node* g_head;

// FUNCTION: 0099b3e0
int Wwise_FUN_0099b3e0(int key, int a2, int a3, int a4) {
    int res = 1;
    EnterCriticalSection(&g_cs);
    Node* p = g_head;
    while (p) {
        if (p->m_key == key) {
            res = 2;
            if (p->m_handler)
                res = p->m_handler->Handle(a2, a3, a4);
        }
        p = p->m_next;
    }
    LeaveCriticalSection(&g_cs);
    return res;
}

} // namespace Wwise
