// STATUS: MATCH (gen: bool B04)
// DOES: [Core] Returns whether the counter at offset 0xcc is above zero.
// FUN_00594420 (12 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0xcc];
    int f;                                   // +0xcc
    bool FUN_00594420();
};

// FUNCTION: 00594420
bool S::FUN_00594420()
{
    return f > 0;
}
