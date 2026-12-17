// STATUS: MATCH (gen: bool B05t)
// Wwise_FUN_009b6bc0 (9 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x7c];
    volatile int f;                          // +0x7c
    bool Wwise_FUN_009b6bc0();
};

// FUNCTION: 009b6bc0
bool S::Wwise_FUN_009b6bc0()
{
    return f != 0 ? true : false;
}
