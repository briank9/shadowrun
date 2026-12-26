// STATUS: MATCH
// NAME: hkMultiThreadedSimulation_IntegrateIsland_00ac6c70
// FLAGS: /O2 /Gy
// DOES: [Physics] Moves the bodies of an island, a single one on a short way, and has the island checked for falling asleep.
#include <intrin.h>
#pragma intrinsic(__rdtsc)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_monTlsIdx; // 0x0195b8f8
int __cdecl FnA(void* a, void* b, void* c, int d, int e, int f);
int __cdecl FnB(void* a, void* b, void* c, void* d, int e, int f);
struct OwnerObj { unsigned char pad00[0xcd]; unsigned char m_flag; };
struct Entry;
void __cdecl FnC(OwnerObj* a, Entry* b); // 0x00acda00

struct MonCommand { const char* m_name; unsigned int m_time; float m_dcache; };
struct MonStream {
    char* m_start; char* m_cur; char* m_capacityMinus16; char* m_end;
};
static __forceinline void MonWrite(const char* name) {
    MonStream* ms = (MonStream*)TlsGetValue(g_monTlsIdx);
    if (ms->m_cur < ms->m_end) {
        MonCommand* h = (MonCommand*)ms->m_cur;
        h->m_name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        h->m_time = t;
        ms->m_cur = (char*)(h + 1);
    }
}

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

// FUNCTION: 00ac6c70
void Havok_FUN_00ac6c70(Entry* e, char* pOut, void* pCtx) {
    int res;
    if (e->m_c == 0) {
        MonWrite("TtSingleObj");
        int t1 = e->m_50;
        int t0 = e->m_4c;
        char* o = pOut;
        res = FnA(o + 0x10, o, o + 0x30, t0, t1, 0xa0);
        MonWrite("Et");
    } else {
        int t1 = e->m_50;
        int t0 = e->m_4c;
        char* o = pOut;
        res = FnB(o, o + 0x10, pCtx, e, t0, t1);
    }
    if (res > 5 && (e->m_28 & 0x0c) && e->m_owner->m_flag != 0) {
        FnC(e->m_owner, e);
    }
}
