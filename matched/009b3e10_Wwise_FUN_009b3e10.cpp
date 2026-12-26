// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a setting of the effect on this bus, or on the main bus, follow a game parameter.
// NAME: Wwise::Bus_RegisterEffectParam_009b3e10
// FUNCTION: 0x009b3e10

extern void __cdecl FreeDefault_009b3e10(void*);
extern void __cdecl FreePool_009b3e10(int, void*);

struct Alloc_009b3e10 {
    int pad[3];
    int m_poolId;
    void Free(void* p);
};
extern Alloc_009b3e10* g_pDefault_009b3e10;

void Alloc_009b3e10::Free(void* p) {
    if (this == g_pDefault_009b3e10)
        FreeDefault_009b3e10(p);
    else
        FreePool_009b3e10(m_poolId, p);
}
