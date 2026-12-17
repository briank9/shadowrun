// STATUS: MATCH (gen: bool B18)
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
