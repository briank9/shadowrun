// STATUS: MATCH (gen: bool B01)
// FUN_004efb40 (16 bytes), see tools/match/gen_bool.py
struct T {
    char pad_0[0x8];
    int x;                                   // +0x8
};
struct S {
    T* p;                                    // +0x0
    int v;                                   // +0x4
    bool FUN_004efb40();
};

// FUNCTION: 004efb40
bool S::FUN_004efb40()
{
    return v == p->x;
}
