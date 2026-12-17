// STATUS: MATCH (gen: bool B05t)
// Wwise_FUN_009c97a0 (9 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x8];
    volatile int f;                          // +0x8
    bool Wwise_FUN_009c97a0();
};

// FUNCTION: 009c97a0
bool S::Wwise_FUN_009c97a0()
{
    return f != 0 ? true : false;
}
