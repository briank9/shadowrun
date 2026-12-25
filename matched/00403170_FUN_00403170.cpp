// STATUS: MATCH (gen: bool B01)
// DOES: [Core] Returns whether the 32-bit value at offset 8 of the object is at least the 32-bit value at offset 0x20c of the object behind the pointer at offset 4.
// FUN_00403170 (20 bytes), see tools/match/gen_bool.py
struct T {
    char pad_0[0x20c];
    int x;                                   // +0x20c
};
struct S {
    char pad_0[0x4];
    T* p;                                    // +0x4
    int v;                                   // +0x8
    bool FUN_00403170();
};

// FUNCTION: 00403170
bool S::FUN_00403170()
{
    return v >= p->x;
}
