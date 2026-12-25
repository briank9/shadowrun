// STATUS: MATCH (gen: bool B06)
// DOES: [Network] Returns whether the first 32-bit value of the object differs from the given value.
// FUN_0067a550 (14 bytes), see tools/match/gen_bool.py
struct S {
    int f;                                   // +0x0
    bool FUN_0067a550(int a);
};

// FUNCTION: 0067a550
bool S::FUN_0067a550(int a)
{
    return f != a;
}
