// STATUS: 12% (insn 62%); hkArray<E52>::reserve non-POD; old data spilled/flags in slot vs ebp, clamp folded, ctor loop shape differ
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);   // 0xa49ce0
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

struct hkArrayBase {
    void* m_data; int m_size; int m_capacityAndFlags;
    hkArrayBase() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};
struct Elem {
    hkArrayBase a0, a1, a2, a3;
    int x;
    ~Elem();   // 0xb50730
};
struct hkArrayUtil { static void __cdecl _reserve(void* array, int n, int sizeElem); };  // 0xa4dbe0

struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    void reserve(int n);
};
// FUNCTION: 00b4c200
void hkArray::reserve(int n) {
    int flags = m_capacityAndFlags;
    int cap = flags & 0x3fffffff;
    if (n > cap) {
        int cap2 = cap + cap;
        int newCap = n < cap2 ? cap2 : n;
        Elem* old = m_data;
        int oldSize = m_size;
        m_data = 0; m_size = 0; m_capacityAndFlags = 0x80000000;
        if (newCap > 0) hkArrayUtil::_reserve(this, newCap < 0 ? 0 : newCap, sizeof(Elem));
        Elem* p = m_data; for (int i = 0; i < oldSize; i++, p++) new (p) Elem();
        m_size = oldSize;
        { Elem* q = old; for (int i = 0; i < oldSize; i++, q++) q->~Elem(); }
        if (flags >= 0) {
            hkThreadMemory& mem = hkThreadMemory::getInstance();
            mem.deallocateChunk(old, (flags & 0x3fffffff) * sizeof(Elem), 0x15);
        }
    }
}


