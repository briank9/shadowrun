// STATUS: MATCH (gen: bool B18)
// DOES: [Network] Returns whether the byte at offset 0x81 of the object is zero, or zero when the 32-bit value at offset 0x78 of the object is zero.
// FUN_00653380 (18 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x78];
    int f;                                   // +0x78
    char pad_7c[0x5];
    bool b;                                  // +0x81
    bool FUN_00653380();
};

// FUNCTION: 00653380
bool S::FUN_00653380()
{
    bool r = false;
    if (f != 0) r = b == 0;
    return r;
}
