// STATUS: MATCH (/O2 /Gy, multi-vtbl scalar dtor)
// FUNCTION: 00a4fff0
// FLAGS: /O2 /Gy
// DOES: [Network] Destroys a network connection object of the physics engine and returns its memory if asked to.
// NAME: hkSocket_DeletingDestructor
extern "C" unsigned long g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void* vt_base;
struct hkThreadMemory {
    void deallocateChunk(void* p, int sz, int cls);
};
struct hkSocket {
    void* v0;
    unsigned short m_size;
    short m_ref;
    void* v8;
    char pad[0x8];
    void* v14;
    void* dtor(unsigned int flags);
};
void* hkSocket::dtor(unsigned int flags) {
    v14 = &vt_base;
    v8 = &vt_base;
    v0 = &vt_base;
    if (flags & 1) {
        hkThreadMemory* m = (hkThreadMemory*)TlsGetValue(g_tls);
        m->deallocateChunk(this, m_size, 0x13);
    }
    return this;
}
