// STATUS: MATCH (gen: bool B11)
// FUN_005ea1e0 (20 bytes), see tools/match/gen_bool.py
struct T {
    char pad_0[0x4];
    volatile int x;                          // +0x4
};
struct S {
    char pad_0[0x4];
    int f;                                   // +0x4
    bool FUN_005ea1e0(const T& o);
};

// FUNCTION: 005ea1e0
bool S::FUN_005ea1e0(const T& o)
{
    int v = o.x;
    return f == v;
}
