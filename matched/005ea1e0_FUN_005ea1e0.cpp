// STATUS: MATCH (gen: bool B11)
// DOES: [Core] Returns whether the 32-bit value at offset 4 of the object equals the 32-bit value at offset 4 of the given record.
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
