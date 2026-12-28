// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes sure that a sound object has its record of random ranges; returns whether there is one.
// NAME: Wwise::Node_GetOrCreateRanges
extern "C" void* __cdecl AkAlloc(unsigned int size, long poolId);
extern long g_poolId;
extern void* g_vtbl;

struct Child {
    void* vtbl;
    int f[8];
};

struct Obj {
    char pad[0x80];
    Child* m_pChild;
    bool GetOrCreateChild();
};

// FUNCTION: 009b8210
bool Obj::GetOrCreateChild() {
    if (!m_pChild) {
        Child* p = (Child*)AkAlloc(sizeof(Child), g_poolId);
        if (p) {
            p->vtbl = &g_vtbl;
            p->f[0] = 0;
            p->f[1] = 0;
            p->f[2] = 0;
            p->f[3] = 0;
            p->f[4] = 0;
            p->f[5] = 0;
            p->f[6] = 0;
            p->f[7] = 0;
        } else {
            p = 0;
        }
        m_pChild = p;
    }
    return m_pChild != 0;
}
