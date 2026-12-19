// STATUS: PARTIAL 2.6%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009baa70
// NAME: Wwise_FUN_009baa70

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long poolId, void* ptr); // 0x009d9150
}
}
extern long g_poolId;

struct Entry {
    unsigned int m_a;    // +0x00
    unsigned int m_pad4; // +0x04
    unsigned int m_b;    // +0x08
    unsigned int m_c;    // +0x0c
    void* m_ptr;         // +0x10
    unsigned int m_len;  // +0x14
    unsigned int m_cap;  // +0x18
}; // 28 bytes (0x1c)

struct Container {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c();
    virtual void vf40(); virtual void vf44();
    virtual void OnDone(unsigned int a, unsigned int b, unsigned int c); // +0x48

    unsigned char pad04[0x24];
    Entry* m_begin; // +0x28
    Entry* m_end;   // +0x2c

    int RemoveEntry(unsigned int a, unsigned int b, unsigned int c);
};

int Container::RemoveEntry(unsigned int a, unsigned int b, unsigned int c) {
    Entry* it = m_begin;
    while (it != m_end) {
        if (it->m_a == a && it->m_b == b && it->m_c == c) {
            if (it->m_ptr) {
                AK::MemoryMgr::Free(g_poolId, it->m_ptr);
                it->m_ptr = 0;
            }
            it->m_len = 0;
            it->m_cap = 0;
            Entry* next = it + 1;
            Entry* p = it;
            while (next != m_end) {
                *p = *next;
                ++p;
                ++next;
            }
            --m_end;
        } else {
            ++it;
        }
    }
    OnDone(a, b, c);
    return 1;
}
