// STATUS: PARTIAL 36.4%
// FLAGS: /O2 /Gy
// FUNCTION: 00ac6c70
// NAME: Havok_FUN_00ac6c70

#include <intrin.h>
#pragma intrinsic(__rdtsc)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    int __cdecl FnA(void* a, void* b, void* c, int d, int e, int f); // 0x00ad60d0
    int __cdecl FnB(void* a, void* b, void* c, void* d, int e, int f); // 0x00ad43a0
    void __cdecl FnC(void* a, void* b); // 0x00acda00
}
extern unsigned long g_monTlsIdx; // 0x0195b8f8

struct MonStream {
    unsigned int pad00;
    unsigned char* m_cur; // +0x04
    unsigned int pad08;
    unsigned char* m_end; // +0x0c
};

static inline void MonWrite(const char* name) {
    MonStream* ms = (MonStream*)TlsGetValue(g_monTlsIdx);
    if (ms->m_cur < ms->m_end) {
        *(const char**)ms->m_cur = name;
        volatile unsigned int t = (unsigned int)__rdtsc();
        *(unsigned int*)(ms->m_cur + 4) = t;
        ms->m_cur += 0xc;
    }
}

struct OwnerObj {
    unsigned char pad00[0xcd];
    unsigned char m_flag; // +0xcd
};

struct Entry {
    unsigned char pad00[0x0c];
    int m_c;           // +0x0c
    unsigned char pad10[0x08];
    OwnerObj* m_owner; // +0x18
    unsigned char pad1c[0x0c];
    unsigned char m_28;// +0x28
    unsigned char pad29[0x23];
    int m_4c;          // +0x4c
    int m_50;          // +0x50
};

void Havok_FUN_00ac6c70(Entry* e, unsigned char* pOut, void* pCtx) {
    int res;
    if (e->m_c == 0) {
        MonWrite("start");
        res = FnA(pOut + 0x10, pOut, pOut + 0x30, e->m_4c, e->m_50, 0xa0);
        MonWrite("end");
    } else {
        res = FnB(pOut, pOut + 0x10, pCtx, e, e->m_4c, e->m_50);
    }
    if (res > 5 && (e->m_28 & 0x0c) && e->m_owner->m_flag != 0) {
        FnC(e->m_owner, e);
    }
}
