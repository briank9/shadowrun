// STATUS: MATCH
// DOES: [Map] Frees the working memory and the class entry of the sector map.
// NAME: Adept::SectorMap::UnregisterClass
extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
    __declspec(dllimport) int __stdcall TlsFree(unsigned);
}
extern unsigned g_slot;
extern void* g_allocator;
void __stdcall Free(void*, void*);
struct Context {
    char pad[8];
    void* data;
};
struct Service { virtual ~Service(); };
extern Service* g_service;

// FUNCTION: 004d1560
void Tls_FreeSlot() {
    Context* c = static_cast<Context*>(TlsGetValue(g_slot));
    if (c) {
        if (c->data) Free(c->data, g_allocator);
        Free(c, g_allocator);
    }
    TlsFree(g_slot);
    delete g_service;
    g_service = 0;
}
