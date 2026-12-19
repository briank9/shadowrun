// FUNCTION: 0x00499970
// STATUS: PARTIAL (6.8%)
extern void* g_alloc;
extern void* __stdcall AllocMem(unsigned int size, void* alloc);
extern void* g_badAllocVtbl;
struct BadAlloc {
    void* vtbl;
    char pad[8];
    BadAlloc(const char** msg, int flag);
};
struct Node {
    void Init(void* a, void* b, void* c, void* d);
};
extern const char* g_badAllocMsg;
extern "C" void __stdcall RaiseBadAlloc(void* p, void* info);
extern void* g_badAllocTI;

void* FUN_00499970(void* a, void* b, void* c, void* d) {
    Node* mem = (Node*)AllocMem(0x30, g_alloc);
    if (!mem) {
        BadAlloc e(&g_badAllocMsg, 1);
        e.vtbl = &g_badAllocVtbl;
        RaiseBadAlloc(&e, &g_badAllocTI);
    }
    mem->Init(a, b, c, d);
    return mem;
}
