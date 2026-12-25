// STATUS: MATCH (gen: bool B01)
// DOES: [Shared] Returns whether the 32-bit value at offset 4 of the object equals the 32-bit value at offset 4 of the object behind the pointer at offset 0.
// FUN_004e9640 (16 bytes), see tools/match/gen_bool.py
struct T {
    char pad_0[0x4];
    int x;                                   // +0x4
};
struct S {
    T* p;                                    // +0x0
    int v;                                   // +0x4
    bool FUN_004e9640();
};

// FUNCTION: 004e9640
bool S::FUN_004e9640()
{
    return v == p->x;
}
