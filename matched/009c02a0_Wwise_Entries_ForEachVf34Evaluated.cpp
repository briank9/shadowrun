// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c02a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes a new game value on to all playing sound objects of a layer, each with the volume that its own curve gives.
// NAME: Wwise::Layer_ApplyCrossfadeValue

struct EvalCtx {
    void* pSelf;
    unsigned int bIsZero : 1;
    unsigned int bBit1 : 1;
};

struct TargetObj {
    virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual void Vf0c();
    virtual void Vf10(); virtual void Vf14(); virtual void Vf18(); virtual void Vf1c();
    virtual void Vf20(); virtual void Vf24(); virtual void Vf28(); virtual void Vf2c();
    virtual void Vf30();
    virtual void Vf34(int val);
    char pad04[0x14];
    unsigned short w18;
};

struct EvalSub {
    int pad0[3];
    int Eval(unsigned int p2, unsigned int p1, EvalCtx* pCtx, int flag);
};

struct Entry18 {
    int pad0[2];
    TargetObj* pTarget;
    EvalSub sub0c;
};

struct EntryArr {
    Entry18* m_pItems;
    Entry18* m_pEnd;

    bool IsEmpty() const { return m_pEnd == m_pItems; }
    Entry18* Begin() { return m_pItems; }
    Entry18* End() { return m_pEnd; }
};

struct EntriesObj {
    char pad00[0x14];
    EntryArr m_arr;

    void Entries_ForEachVf34Evaluated(unsigned int p1, unsigned int p2);
};

void EntriesObj::Entries_ForEachVf34Evaluated(unsigned int p1, unsigned int p2) {
    if (!m_arr.IsEmpty()) {
        EvalCtx ctx;
        ctx.pSelf = this;
        ctx.bIsZero = (p1 == 0);
        ctx.bBit1 = 0;
        for (Entry18* it = m_arr.Begin(); it != m_arr.End(); ++it) {
            if (it->pTarget && it->pTarget->w18 != 0) {
                it->pTarget->Vf34(it->sub0c.Eval(p2, p1, &ctx, 1));
            }
        }
    }
}
