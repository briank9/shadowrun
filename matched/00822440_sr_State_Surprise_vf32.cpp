// STATUS: MATCH
// DOES: [AI] Per-frame update of a surprised character; does nothing beyond the common part.
// NAME: sr::State_Surprise::Update
struct HandleEntry {
    unsigned lo;
    unsigned hi;
};

extern HandleEntry g_handleTable[];

namespace gaia {
struct State_nullLower {
    void vf32();
};
}

namespace sr {
struct State_Surprise : gaia::State_nullLower {
    char pad_0[0x20];
    unsigned idx;
    void vf32();
};
}

// FUNCTION: 00822440
void sr::State_Surprise::vf32()
{
    unsigned i = idx & 0xffff;
    HandleEntry* q = &g_handleTable[i];
    volatile HandleEntry e;
    e.lo = q->lo;
    e.hi = q->hi;
    gaia::State_nullLower::vf32();
}
