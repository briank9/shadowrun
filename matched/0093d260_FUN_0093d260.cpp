// STATUS: MATCH (gen: bool B01)
// DOES: [Shared] Returns whether the 32-bit value at offset 4 of the object equals the 32-bit value at offset 8 of the object behind the pointer at offset 0.
// FUN_0093d260 (16 bytes), see tools/match/gen_bool.py
struct T {
    char pad_0[0x8];
    int x;                                   // +0x8
};
struct S {
    T* p;                                    // +0x0
    int v;                                   // +0x4
    bool FUN_0093d260();
};

// FUNCTION: 0093d260
bool S::FUN_0093d260()
{
    return v == p->x;
}
