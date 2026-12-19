// STATUS: 5.6% partial
// FUNCTION: 00ac7960
// FLAGS: /O2 /Gy /EHs-c-
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
    void __cdecl Sort_QuickWithCompare(void* base, int lo, int hi, void* cmp);
    void __cdecl Sort_MergeRangeRecords(void* a, void* b);
    int __cdecl Graph_MergeNodeLists(void* world, int a, int b);
    void __cdecl Physics_VirtualThenCheckPair(int p);
    void __cdecl CriticalSection_LockWithTrace();
    void __cdecl ToiQueue_PushEvent(void* buf, int agent);
    void __cdecl FUN_00b18550(int a, void* b, void* c, int d);
    int __cdecl hk_00b17720(int a, int b);
    int __cdecl hk_00ad1d20(int a, int b, void* c);
    void __cdecl hk_00ac75e0(void* p);
    void __cdecl Stub_NoOp_00aa4520();
}
extern unsigned long DAT_0195b8f8;
extern char* DAT_0195b8e4;
extern char LAB_00ac7450;

struct AC79_MonEntry { const char* name; unsigned int tsc; unsigned int pad; };
struct AC79_Mon { unsigned int pad0; AC79_MonEntry* cur; unsigned int pad8; AC79_MonEntry* end; };
static inline void monPush(const char* name) {
    AC79_Mon* m = (AC79_Mon*)TlsGetValue(DAT_0195b8f8);
    AC79_MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        m->cur = e + 1;
    }
}

struct AC79_Sim {
    char pad00[0x08];
    char* m_world;
    char pad0c[0x6c];
    int* m_addPairs;
    int m_numAdd;
    char pad80[0x38];
    int* m_remPairs;
    int m_numRem;
    char padc0[0x44];
    int m_islandBase;
    char pad108[0x284];
    char m_cs[28];
    int m_ea;
    int m_eb;

    void __thiscall hk_00ac7960();
};

void __thiscall AC79_Sim::hk_00ac7960() {
    monPush("TtSimulate");
    int count = *(int*)(m_world + 0x2c) - m_islandBase;
    if (count > 1) {
        Sort_QuickWithCompare(*(int**)(m_world + 0x28) + m_islandBase, 0, count - 1, &LAB_00ac7450);
    }
    for (int i = m_islandBase; i < *(int*)(m_world + 0x2c); ++i) {
        char* isl = (*(char***)(m_world + 0x28))[i];
        *(short*)(isl + 0x20) = (short)i;
    }
    Stub_NoOp_00aa4520();
    if (m_numRem + m_numAdd != 0) {
        monPush("Stduplicates");
        Sort_MergeRangeRecords(&m_addPairs, &m_remPairs);
        monPush("StsortPairs");
        hk_00ac75e0(&m_addPairs);
        hk_00ac75e0(&m_remPairs);
        monPush("StaddAgt");
        for (int i = 0; i < m_numAdd; ++i) {
            int* pair = m_addPairs + i * 2;
            int a = pair[0], b = pair[1];
            int cA = *(signed char*)(a + 5) + a;
            int cB = *(signed char*)(b + 5) + b;
            int iA = *(int*)(*(signed char*)(cA + 0x10) + 0x90 + cA);
            int iB = *(int*)(*(signed char*)(cB + 0x10) + 0x90 + cB);
            if (iA != iB) {
                Graph_MergeNodeLists(m_world, iA, iB);
            }
            int* inp = *(int**)(m_world + 0x68);
            char mat = *(char*)(*(unsigned short*)(cB + 0x1a) + 0x1aa0 + *inp + (unsigned int)*(unsigned short*)(cA + 0x1a) * 9);
            if (mat) {
                *(char*)(inp + 4) = *(char*)(*inp + 0x1b10 + mat * 0x3c);
                int ag = hk_00ad1d20(cA, cB, inp);
                if (ag) {
                    inp = *(int**)(m_world + 0x68);
                    float toi = *(float*)(ag + 0x14);
                    int u4 = *(int*)(ag + 0x18);
                    int entry = *inp + 0x1b00 + *(char*)(ag + 0x10) * 0x3c;
                    inp[0xc] = entry;
                    *(char*)(inp + 4) = *(char*)(entry + 0x10);
                    char buf[12320];
                    char* ptr = buf;
                    float minToi = 3.402823e+38f;
                    FUN_00b18550(ag, inp, &ptr, *(int*)(ag + 0xc));
                    int used = *(int*)(DAT_0195b8e4 + 0x28) + *(int*)(DAT_0195b8e4 + 0x14);
                    if (*(int*)(DAT_0195b8e4 + 8) <= used) {
                        *(int*)(DAT_0195b8e4 + 4) = 1;
                    }
                    if (*(int*)(DAT_0195b8e4 + 4) != 1) {
                        if (ptr != buf) {
                            typedef void (__thiscall *Fn)(void*, float, int, int*, char**);
                            void* v = *(void**)(ag + 0xc);
                            (*(Fn)((*(void***)v)[5]))(v, toi, u4, inp, &ptr);
                        }
                        if (minToi != 3.402823e+38f) {
                            CriticalSection_LockWithTrace();
                            ToiQueue_PushEvent(&ptr, ag);
                            m_ea = -1;
                            m_eb = -1;
                            LeaveCriticalSection(m_cs);
                        }
                    }
                }
            }
        }
        m_numAdd = 0;
        monPush("StremoveAgt");
        for (int i = 0; i < m_numRem; ++i) {
            int a = m_remPairs[i * 2];
            int b = m_remPairs[i * 2 + 1];
            int p = hk_00b17720(*(signed char*)(a + 5) + a, *(signed char*)(b + 5) + b);
            if (p) Physics_VirtualThenCheckPair(p);
        }
        m_numRem = 0;
    }
}
