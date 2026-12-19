// FLAGS: /O2 /Gy
struct RefObj {
    void IncrementIfFlagged();
};
struct LinkEnt {
    char pad_0[8];
    int link;
};
struct LinkTarget {
    char pad_0[0x24];
    RefObj* val;
};
struct SlotsObj {
    char pad_0[0x14];
    RefObj* f14[2];
    void FUN_00abdbd0();
};

// FUNCTION: 00abdbd0
void SlotsObj::FUN_00abdbd0() {
    for (int i = 0; i < 2; ++i) {
        if (!f14[i]) {
            unsigned u = (unsigned)f14[1] ^ (unsigned)f14[0] ^ (unsigned)f14[i];
            if (u) {
                LinkEnt* e = (LinkEnt*)u;
                if (e->link) {
                    f14[i] = ((LinkTarget*)e->link)->val;
                    f14[i]->IncrementIfFlagged();
                }
            }
        }
    }
}
