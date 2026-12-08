// STATUS: 34.4% original keeps *p in ecx for the xor after the zero test (ours folds the zero into the xor)
void __cdecl Refcount_IncrementIfFlagged();

struct LinkEnt {
    char pad_0[8];
    int link;
};

struct LinkTarget {
    char pad_0[0x24];
    unsigned val;
};

struct SlotsObj {
    char pad_0[0x14];
    unsigned f14;
    unsigned f18;
    void FUN_00abdbd0();
};

// FUNCTION: 00abdbd0
void SlotsObj::FUN_00abdbd0() {
    unsigned* base = &f14;
    unsigned* p = base;
    int n = 2;
    do {
        unsigned v = *p;
        if (v == 0) {
            unsigned u = f18 ^ *base ^ v;
            if (u != 0) {
                LinkEnt* e = (LinkEnt*)u;
                int iv = e->link;
                if (iv != 0) {
                    *p = ((LinkTarget*)iv)->val;
                    Refcount_IncrementIfFlagged();
                }
            }
        }
        p = p + 1;
        n = n - 1;
    } while (n != 0);
}
