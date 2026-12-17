// STATUS: MATCH (gen: bool B04)
// FUN_005e7740 (10 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x2];
    short f;                                 // +0x2
    bool FUN_005e7740();
};

// FUNCTION: 005e7740
bool S::FUN_005e7740()
{
    return f == 0;
}
