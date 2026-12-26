// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes a connection between a game value and the sound effect of this sound object, with its curve.
// NAME: Wwise::Node_UnsetFxRTPC
namespace AK { namespace MemoryMgr { int __cdecl Free(long poolId, void* ptr); } }   // 0x009d9150
extern long g_poolId;   // 0x1106dd8
struct Buf {
    void* m_ptr; unsigned int m_len; unsigned int m_cap;
    __forceinline void Term() { if (m_ptr) { AK::MemoryMgr::Free(g_poolId, m_ptr); m_ptr = 0; } m_len = 0; m_cap = 0; }
};
struct Entry { unsigned int m_a, m_pad4, m_b, m_c; Buf m_buf; };   // 0x1c bytes
struct Container {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c();
    virtual void vf40(); virtual void vf44();
    virtual void OnDone(unsigned int id, unsigned int a, unsigned int b); // +0x48
    int m_id; unsigned char pad08[0x20];
    Entry* m_begin; // +0x28
    Entry* m_end;   // +0x2c
    int RemoveEntry(unsigned int a, unsigned int b, unsigned int c);
};
// FUNCTION: 009baa70
int Container::RemoveEntry(unsigned int a, unsigned int b, unsigned int c) {
    Entry* it = m_begin;
    while (it != m_end) {
        if (it->m_a == a && it->m_b == b && it->m_c == c) {
            it->m_buf.Term();
            Entry* last = m_end - 1;
            for (Entry* p = it; p < last; ++p) *p = p[1];
            --m_end;
        } else ++it;
    }
    OnDone(a, b, c);
    return 1;
}
