// STATUS: MATCH (gen: bool B15)
// DOES: [Core] Returns whether the value behind the argument equals 1.
// NAME: Check_Value_00bb3b40
// FUN_00bb3b40 (15 bytes), see tools/match/gen_bool.py
struct S {
    int f;                                   // +0x0
};

// FUNCTION: 00bb3b40
bool __stdcall FUN_00bb3b40(const S* s)
{
    return s->f == 1;
}
