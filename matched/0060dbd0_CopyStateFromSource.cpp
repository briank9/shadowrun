// STATUS: MATCH
// DOES: [Physics] Copies the collector that keeps the nearest hit of a ray.
// NAME: HavokClosestHit_CopyFrom

struct SubState {
    int d[0x14];
    int last;
    void InitDefaultState(SubState* src);
};

struct StateObj {
    int pad_0;
    float f4;
    char pad_8[8];
    SubState sub;
    char pad_64[0xc];
    int i70;
    StateObj& CopyStateFromSource(StateObj* src);
};

// FUNCTION: 0060dbd0
StateObj& StateObj::CopyStateFromSource(StateObj* src) {
    SubState* ss = &src->sub;
    f4 = src->f4;
    SubState* ds = &sub;
    ds->InitDefaultState(ss);
    ds->last = ss->last;
    i70 = src->i70;
    return *this;
}
