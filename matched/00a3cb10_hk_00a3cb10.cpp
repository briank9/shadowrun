// FUNCTION: 0x00a3cb10
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
#include <intrin.h>

extern "C" void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsSlot; // 0x195b8f8

struct hkTimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct hkTimerBuf {
    int pad;
    hkTimerEntry* cur; // +0x04
    int pad8;
    hkTimerEntry* end; // +0x0c
};

static const char* s_end = "";

struct hkAllocator {
    virtual void v0(); virtual void v1();
    virtual void* blockAlloc(void* addr, int size); // +0x08
    virtual void* blockAlloc2(void* addr, int size); // +0x0c
};

struct hkAllocHandle {
    hkAllocator* m_alloc;
};

struct hkCache {
    char m_pad[0x10];
    int m_10; // +0x10
    char m_pad2[0x10];
    unsigned int m_24; // +0x24
};

void __cdecl hk_00a3ca30(hkCache* cache, void* ptr, unsigned int idx, int count); // 0xa3ca30

int __cdecl hk_00a3cb10(hkCache* cache, unsigned int idx, int count, hkAllocHandle* h) {
    hkTimerBuf* tb = (hkTimerBuf*)TlsGetValue(g_tlsSlot);
    if (tb->cur < tb->end) {
        tb->cur->name = "TtcacheW";
        unsigned int t = (unsigned int)__rdtsc();
        tb->cur->time = t;
        tb->cur++;
    }
    int size = (int)(cache->m_24 * count * 4);
    void* slot = (char*)cache + (idx / cache->m_24) * (cache->m_10 + 1);
    void* res = h->m_alloc->blockAlloc(slot, size);
    if (!res) {
        res = h->m_alloc->blockAlloc2(slot, size);
        if (!res) {
            tb = (hkTimerBuf*)TlsGetValue(g_tlsSlot);
            if (tb->cur < tb->end) {
                tb->cur->name = s_end;
                unsigned int t = (unsigned int)__rdtsc();
                tb->cur->time = t;
                tb->cur++;
            }
            return 0;
        }
        hk_00a3ca30(cache, res, idx, count);
    }
    tb = (hkTimerBuf*)TlsGetValue(g_tlsSlot);
    if (tb->cur < tb->end) {
        tb->cur->name = s_end;
        unsigned int t = (unsigned int)__rdtsc();
        tb->cur->time = t;
        tb->cur++;
    }
    return (int)res;
}
