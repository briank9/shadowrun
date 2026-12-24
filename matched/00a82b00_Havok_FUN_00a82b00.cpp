// STATUS: MATCH
// DOES: [Havok] Creates a collision agent from the thread memory: the larger kind (0x80 bytes) when the last argument is set, else the small kind (0x30 bytes).
// FLAGS: /O2 /Gy /MD
// FUNCTION: 00a82b00
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls; // 0x195b754
struct hkThreadMemory { void* allocateChunk(int size, int cls); }; // 0xa49c70
struct hkReferencedObject {
    virtual ~hkReferencedObject();
    unsigned short m_memSize; short m_ref;
    static __forceinline void* operator new(unsigned int n) { hkThreadMemory& m = *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); void* p = m.allocateChunk(n, 0x1d); ((hkReferencedObject*)p)->m_memSize = (unsigned short)n; return p; }
    static void operator delete(void* p);
};
struct SmallAgent : hkReferencedObject { char p8[0x28]; SmallAgent(int a, int b, int c); }; // 0xa952d0
struct BigBase : hkReferencedObject { char p8[0x78]; BigBase(int a, int b, int c); }; // 0xa94e80
struct BigAgent : BigBase { BigAgent(int a, int b, int c) : BigBase(a, b, c) {} virtual ~BigAgent(); }; // vtable 0xfce4e4
hkReferencedObject* __cdecl Create(int a, int b, int unused, int c) {
    if (c) return new BigAgent(a, b, c); return new SmallAgent(a, b, 0);
}
