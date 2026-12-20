// STATUS: 32.7% partial
// FUNCTION: 00ac7960
// FLAGS: /O2 /Ob2 /GS- /EHs-c-
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
    void __cdecl Sort_QuickWithCompare(void* base, int zero, int hi, void* cmp);
    void __cdecl Sort_MergeRangeRecords(void* a, void* b);
    int __cdecl Graph_MergeNodeLists(void* world, int a, int b);
    void __cdecl hk_00ad1e90(int p);
    void __cdecl FUN_00b18550(int a, void* b, void* c, int d);
    int __cdecl hk_00b17720(int a, int b);
    int __cdecl hk_00ad1d20(int a, int b, void* c);
    void __cdecl hk_00ac75e0(void* p);
    void __cdecl hk_00accbf0(void* world, void* stepInfo);
}
extern unsigned long DAT_0195b8f8;
extern char* DAT_0195b8e4;
extern char LAB_00ac7450;
extern char DAT_00f2f250;
extern char DAT_00fc9640;

struct AC79_World {
    char pad00[0x28];
    void** m_islands;
    int m_numIslands;
    char pad30[0x38];
    int* m_dispatch;
    char pad6c[0x0c];
    char* m_78;
    int m_7c;
    int m_80;
    char pad84[0x04];
    char m_88;
    char pad89[0xcf];
    int m_158;

    void __thiscall Stub_NoOp_00aa4520();
    void __thiscall Obj_ResetFieldAndFlush();
};

struct AC79_Lock {
    char pad00[0x0c];
    char m_cs[0x1c];
    int m_ea;
    int m_eb;
    void __thiscall LockWithTrace();
};

struct AC79_MonEntry { const char* name; unsigned int tsc; unsigned int pad; };
struct AC79_Mon { unsigned int pad0; AC79_MonEntry* cur; unsigned int pad8; AC79_MonEntry* end; };
static __forceinline void monPush(const char* name) {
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
static __forceinline void monPushPair(const char* name1, const char* name2) {
    AC79_Mon* m = (AC79_Mon*)TlsGetValue(DAT_0195b8f8);
    unsigned int* e = (unsigned int*)m->cur;
    if ((AC79_MonEntry*)e < m->end) {
        e[0] = (unsigned int)name1;
        e[3] = (unsigned int)name2;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e[1] = t;
        m->cur = (AC79_MonEntry*)(e + 4);
    }
}

struct AC79_StepInfo {
    float t0;
    float t1;
    float dt;
    float invDt;
};

struct __declspec(align(16)) AC79_ColBuf {
    char* ptr;
    int pad4;
    int pad8;
    int padc;
    char buf[12320];
    float minToi;
    char pad3034[0x2c];
    int flag;
    int pad3064[4];
};

struct AC79_Sim {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();

    char pad04[0x04];
    AC79_World* m_world;
    char pad0c[0x08];
    float m_time;
    float m_dt;
    char pad1c[0x58];
    char m_flag74;
    char pad75[0x03];
    int* m_addPairs;
    int m_numAdd;
    char pad80[0x38];
    int* m_remPairs;
    int m_numRem;
    char padc0[0x44];
    int m_islandBase;
    char pad108[0x278];
    AC79_Lock m_lock;

    void __thiscall hk_00ac7960();
    void __thiscall ToiQueue_PushEvent_00b19fb0(void* buf, int agent);
};

void __thiscall AC79_Sim::hk_00ac7960() {
    monPush("TtSimulate");
    int count = m_world->m_numIslands - m_islandBase;
    if (count > 1) {
        Sort_QuickWithCompare(m_world->m_islands + m_islandBase, 0, count - 1, &LAB_00ac7450);
    }
    for (int i = m_islandBase; i < m_world->m_numIslands; ++i) {
        char* isl = (char*)m_world->m_islands[i];
        *(short*)(isl + 0x20) = (short)i;
    }
    m_world->Stub_NoOp_00aa4520();
    if (m_numRem + m_numAdd != 0) {
        monPushPair("LtInterIsland", "Stduplicates");
        Sort_MergeRangeRecords(&m_addPairs, &m_remPairs);
        monPush("StsortPairs");
        hk_00ac75e0(&m_addPairs);
        hk_00ac75e0(&m_remPairs);
        monPush("StaddAgt");
        AC79_ColBuf st;
        st.minToi = 3.402823466e+38f;
        int lastMerged = 0;
        for (int i = 0; i < m_numAdd; ++i) {
            int* pair = m_addPairs + i * 2;
            int a = pair[0], b = pair[1];
            int cA = *(signed char*)(a + 5) + a;
            int cB = *(signed char*)(b + 5) + b;
            int iA = *(int*)(*(signed char*)(cA + 0x10) + 0x90 + cA);
            int iB = *(int*)(*(signed char*)(cB + 0x10) + 0x90 + cB);
            if (iA != iB) {
                iA = Graph_MergeNodeLists(m_world, iA, iB);
            }
            lastMerged = iA;
            int* inp = m_world->m_dispatch;
            char mat = *(char*)(*(unsigned short*)(cB + 0x1a) + 0x1aa0 + *inp + (unsigned int)*(unsigned short*)(cA + 0x1a) * 9);
            if (mat) {
                *(char*)(inp + 4) = *(char*)(*inp + 0x1b10 + mat * 0x3c);
                int ag = hk_00ad1d20(cA, cB, inp);
                if (ag) {
                    inp = m_world->m_dispatch;
                    float toi = *(float*)(ag + 0x14);
                    int u4 = *(int*)(ag + 0x18);
                    int entry = *inp + 0x1b00 + *(signed char*)(ag + 0x10) * 0x3c;
                    inp[0xc] = entry;
                    *(char*)(inp + 4) = *(char*)(entry + 0x10);
                    st.ptr = st.buf;
                    st.minToi = 3.402823466e+38f;
                    st.flag = 0;
                    FUN_00b18550(ag, inp, &st.ptr, *(int*)(ag + 0xc));
                    int used = *(int*)(DAT_0195b8e4 + 0x28) + *(int*)(DAT_0195b8e4 + 0x14);
                    if (*(int*)(DAT_0195b8e4 + 8) <= used) {
                        *(int*)(DAT_0195b8e4 + 4) = 1;
                    }
                    if (*(int*)(DAT_0195b8e4 + 4) != 1) {
                        if (st.ptr != st.buf) {
                            typedef void (__thiscall *Fn)(void*, float, int, int*, char**);
                            void* v = *(void**)(ag + 0xc);
                            (*(Fn)((*(void***)v)[5]))(v, toi, u4, inp, &st.ptr);
                        }
                        if (st.minToi != 3.402823466e+38) {
                            m_lock.LockWithTrace();
                            ToiQueue_PushEvent_00b19fb0(&st.ptr, ag);
                            m_lock.m_ea = -1;
                            m_lock.m_eb = -1;
                            LeaveCriticalSection(m_lock.m_cs);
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
            if (p) hk_00ad1e90(p);
        }
        m_numRem = 0;
        monPush(&DAT_00fc9640);
    }
    m_flag74 = 0;
    m_world->m_78[0x1c] = 0;
    if (--m_world->m_80 == 0 && m_world->m_7c != 0 && m_world->m_88 == 0) {
        m_world->Obj_ResetFieldAndFlush();
    }
    m_time += m_dt;
    if (m_world->m_158 != 0) {
        monPush("TtPostCollideCB");
        AC79_StepInfo info;
        float t0 = m_time - m_dt;
        float t1 = m_time;
        info.t0 = t0;
        info.t1 = t1;
        info.dt = t1 - t0;
        info.invDt = (info.dt == 0.0f) ? 0.0f : (1.0f / info.dt);
        hk_00accbf0(m_world, &info);
        monPush(&DAT_00f2f250);
    }
    m_world->Stub_NoOp_00aa4520();
    monPush(&DAT_00f2f250);
    vf14();
}
