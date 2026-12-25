// STATUS: MATCH (gen: bool B06)
// DOES: [Network] Returns whether the first 32-bit value of the object equals the given value.
// FUN_00670680 (14 bytes), see tools/match/gen_bool.py
struct S {
    int f;                                   // +0x0
    bool FUN_00670680(int a);
};

// FUNCTION: 00670680
bool S::FUN_00670680(int a)
{
    return f == a;
}
