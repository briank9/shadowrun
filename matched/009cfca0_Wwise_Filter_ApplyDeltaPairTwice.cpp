// STATUS: MATCH
// COMPILER: 1310
// DOES: [Audio] Accumulates the input into the output twice with gains that ramp to their targets.
// FLAGS: /O2 /Gy
struct Buf {
    void* pIn;
    char pad[0x1c];
    float target1;
    float target2;
    char pad2[0x10];
    float cur1;
    float cur2;
};

struct Ramp { float a, da, b, db, x, y;
    Ramp(const Buf* p) { a = p->cur1; da = (p->target1 - p->cur1) * 0.001953125f; b = p->cur2; db = (p->target2 - p->cur2) * 0.001953125f; } };
struct Filter {
    void** m_ppOut;
    void Process(void** ppIn, void** ppOut, float cur, float delta);
    void Apply(Buf* pBuf);
};
// FUNCTION: 009cfca0
void Filter::Apply(Buf* pBuf) {
    void* in = *m_ppOut; void* out = pBuf->pIn;
    Ramp r(pBuf); Process(&out, &in, r.a, r.da); Process(&out, &in, r.b, r.db);
}
