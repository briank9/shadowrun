// FUNCTION: 0x00b28bb0
// NAME: hkBroadPhase::vf00
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
typedef void* LPVOID;
static DWORD& g_tlsSlot = *(DWORD*)0x0195b754;
extern "C" __declspec(dllimport) LPVOID __stdcall TlsGetValue(DWORD slot);
struct Pool;
typedef void (__thiscall *FreeFn)(Pool*, void*, int, int);
typedef void (__thiscall *DelFn)(void*, int);

struct hkBroadPhase {
    void* vtbl;
    unsigned short m_memSize;
    unsigned short m_refCount;
    int m8;
    int mc;
    void* m_sub;
    void vf00(unsigned char flags);
};
void hkBroadPhase::vf00(unsigned char flags) {
    vtbl = (void*)0x00feaa3c;
    if (m_sub) {
        ((DelFn)0x00aabd30)(m_sub, 1);
        m_sub = 0;
    }
    vtbl = (void*)0x00f2011c;
    if (flags & 1) {
        Pool* pool = (Pool*)TlsGetValue(g_tlsSlot);
        ((FreeFn)0x00a49ce0)(pool, this, m_memSize, 0x1f);
    }
}
