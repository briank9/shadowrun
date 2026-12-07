// FLAGS: /O1 /Gy
// STATUS: MATCH

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

extern int g_registryCounter;
extern char g_registryLock[];
extern char* g_registryHead;

struct RegistryNode {
    char pad_0[0x18];
    RegistryNode* next;
};

// FUNCTION: 00ba7f58
void Registry_IncrementAndWalk(void)
{
    RegistryNode* p;
    void* cs = g_registryLock;
    ++g_registryCounter;
    EnterCriticalSection(cs);
    p = (RegistryNode*)g_registryHead;
    while (p != 0) {
        p = p->next;
    }
    LeaveCriticalSection(cs);
}
