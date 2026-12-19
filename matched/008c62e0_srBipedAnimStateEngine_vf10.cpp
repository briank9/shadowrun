// STATUS: 13.7% handle table lookup diff
// FLAGS: /O2 /Gy
struct HandleEntry {
    int ptr;
    unsigned int handle;
};

extern HandleEntry g_HandleTable[];

struct AnimResult {
    char pad00[0x20];
    int f20;
    char pad24[0x88];
    int fac;
    void apply(int a, int b);
};

struct srBipedAnimStateEngine {
    int pad00;
    int f04;
    char pad08[0x70];
    unsigned int m_handle;

    AnimResult* createAnim();
    AnimResult* vf10(int a, int b);
};

// FUNCTION: 008c62e0
AnimResult* srBipedAnimStateEngine::vf10(int a, int b) {
    AnimResult* r = createAnim();
    r->apply(a, b);
    unsigned int h = m_handle;
    HandleEntry e = g_HandleTable[h & 0xffff];
    int obj = (e.handle == h) ? e.ptr : 0;
    r->fac = obj ? *(int*)(obj + 4) : 0;
    r->f20 = this ? f04 : 0;
    return r;
}
