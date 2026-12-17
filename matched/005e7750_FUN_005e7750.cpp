// STATUS: MATCH (gen: bool B04)
// FUN_005e7750 (10 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x4];
    short f;                                 // +0x4
    bool FUN_005e7750();
};

// FUNCTION: 005e7750
bool S::FUN_005e7750()
{
    return f == 0;
}
