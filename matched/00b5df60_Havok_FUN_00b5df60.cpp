// FUNCTION: 0x00b5df60
// NAME: Havok_FUN_00b5df60
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
typedef void* LPVOID;
extern DWORD g_tlsSlot;
extern "C" __declspec(dllimport) LPVOID __stdcall TlsGetValue(DWORD slot);

struct Pool {
    void** vtbl;
    char pad[0x1c];
    int m20;
    int m24;
    int m28;
    void vf18(int x) { ((void (__thiscall*)(Pool*, int))vtbl[0x18 / 4])(this, x); }
    void freeBlock(void* p, int size, int id);
};
struct Buffer {
    void* m_data;
    int m_size;
    int m_cap;
    int m_tag;
    void flush();
};
void Buffer::flush() {
    Pool* p = (Pool*)TlsGetValue(g_tlsSlot);
    int tag = m_tag;
    p->m20 = tag;
    if (tag == p->m28) {
        p->vf18(tag);
    }
    if (m_cap >= 0) {
        int n = m_cap & 0x3fffffff;
        Pool* p2 = (Pool*)TlsGetValue(g_tlsSlot);
        p2->freeBlock(m_data, n << 6, 0x15);
    }
}
