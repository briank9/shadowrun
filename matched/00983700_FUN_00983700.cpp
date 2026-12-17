// STATUS: MATCH (gen: bool B01)
// FUN_00983700 (16 bytes), see tools/match/gen_bool.py
struct T {
    char pad_0[0x8];
    int x;                                   // +0x8
};
struct S {
    T* p;                                    // +0x0
    int v;                                   // +0x4
    bool FUN_00983700();
};

// FUNCTION: 00983700
bool S::FUN_00983700()
{
    return v == p->x;
}
