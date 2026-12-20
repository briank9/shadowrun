// STATUS: 47.6% (improved from 17.2% placeholder; __cdecl AC75_Grow + Havok flags)
// FUNCTION: 00ac7530
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct AC75_Pair { char* a; char* b; };
struct AC75_Array { AC75_Pair* m_data; int m_size; unsigned int m_cap; };
extern "C" void __cdecl AC75_Grow(AC75_Array* arr, int elemSize);
struct AC75_Sim { char pad00[0x74]; unsigned char m_74; char pad75[0x43]; AC75_Array m_pending; };
struct MtEntityEntityBroadPhaseListener {
    char pad00[0x08]; AC75_Sim* m_sim;
    void __thiscall vf03(AC75_Pair* pair);
};
extern "C" int __cdecl hk_00b17720(char* a, char* b);
extern "C" void __cdecl Physics_CheckPairFilter(int agent);
void __thiscall MtEntityEntityBroadPhaseListener::vf03(AC75_Pair* pair) {
    AC75_Sim* sim = m_sim;
    char* a = pair->a + *(signed char*)(pair->a + 5);
    char* b = pair->b + *(signed char*)(pair->b + 5);
    char* ea = a + *(signed char*)(a + 0x10);
    char* eb = b + *(signed char*)(b + 0x10);
    if (sim->m_74 != 0 &&
        *(unsigned char*)(ea + 0xa8) != 7 &&
        *(unsigned char*)(eb + 0xa8) != 7 &&
        *(int*)(ea + 0x90) != *(int*)(eb + 0x90)) {
        AC75_Array* pend = &sim->m_pending;
        if (pend->m_size == (int)(pend->m_cap & 0x3fffffff)) {
            AC75_Grow(pend, 8);
        }
        int sz = pend->m_size;
        AC75_Pair* data = pend->m_data;
        data[sz].a = pair->a;
        data[sz].b = pair->b;
        pend->m_size = sz + 1;
        return;
    }
    int agent = hk_00b17720(a, b);
    if (agent != 0) Physics_CheckPairFilter(agent);
}
