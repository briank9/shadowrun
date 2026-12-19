// FUNCTION: 0x00538c70
extern void* g_alloc;
extern void* __stdcall AllocMem(unsigned int size, void* alloc);
extern void* g_badAllocVtbl;
extern const char* g_badAllocMsg;
extern void* g_badAllocTI;
extern "C" void __stdcall RaiseBadAlloc(void* p, void* info);
struct BadAlloc {
    void* vtbl;
    char pad[8];
    BadAlloc(const char** msg, int flag);
};
struct Node {
    void Init(void* a, void* b, void* c, void* d, void* e);
};
void* FUN_00538c70(void* a, void* b, void* c, void* d, void* e) {
    Node* mem = (Node*)AllocMem(0x14, g_alloc);
    if (!mem) {
        BadAlloc ex(&g_badAllocMsg, 1);
        ex.vtbl = &g_badAllocVtbl;
        RaiseBadAlloc(&ex, &g_badAllocTI);
    }
    mem->Init(a, b, c, d, e);
    return mem;
}
