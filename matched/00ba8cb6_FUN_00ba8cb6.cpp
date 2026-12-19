// FUNCTION: 0x00ba8cb6
// STATUS: PARTIAL (16.7%)
struct Node {
    char pad[0x18];
    Node* next;
    int Process();
};
extern char g_cs[24];
extern Node* g_head;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

int __stdcall FUN_00ba8cb6(Node* p) {
    int hr = 0;
    EnterCriticalSection(g_cs);
    if (p) {
        hr = p->Process();
    } else {
        for (Node* cur = g_head; cur; cur = cur->next) {
            hr = cur->Process();
            if (hr < 0) break;
        }
    }
    LeaveCriticalSection(g_cs);
    return hr;
}
