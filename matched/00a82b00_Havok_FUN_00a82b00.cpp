// STATUS: 42.4% Havok factory: branch-specific ctor args and the TLS alloc order differ
// Havok factory: returns a new object from the thread memory (class 0x1d). With a non-null first arg it is 0x80
// bytes, ctor 0x00a94e80 with (arg3, arg2, arg1) and vptr 0x00fce4e4; otherwise 0x30 bytes, ctor 0x00a952d0.
inline void* operator new(unsigned int, void* p) throw() { return p; }
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;                 // [0x0195b754]
extern char g_vtBig[];                                    // 0x00fce4e4
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Big {
    void* vptr;
    unsigned short size;     // +0x4 = 0x80
    char pad[0x80 - 6];
    Big(int a, int b, int c);                              // out of line, 0x00a94e80
};
struct Small {
    unsigned short size;     // +0x4 = 0x30
    char pad[0x30 - 6];
    Small(int a, int b, int c);                            // out of line, 0x00a952d0
};
// FUNCTION: 00a82b00
Big* MakeHavokObj(void* first, int a2, int a3)
{
    if (first != 0) {
        Big* p = (Big*)hkThreadMemory::getInstance().allocateChunk(0x80, 0x1d);
        p->size = 0x80;
        new (p) Big(a3, a2, (int)first);
        p->vptr = g_vtBig;
        return p;
    }
    Small* s = (Small*)hkThreadMemory::getInstance().allocateChunk(0x30, 0x1d);
    s->size = 0x30;
    new (s) Small(a3, a2, 0);
    return (Big*)s;
}
