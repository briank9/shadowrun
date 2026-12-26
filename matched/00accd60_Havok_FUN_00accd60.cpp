// STATUS: MATCH (gen: bool B14)
// DOES: [Physics] Returns whether the second argument is less than the value at +0xa0 of the first argument.
// NAME: Havok_Check_Value
// Havok_FUN_00accd60 (20 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0xa0];
    int f;                                   // +0xa0
};

// FUNCTION: 00accd60
bool __cdecl Havok_FUN_00accd60(const S* s, int v)
{
    return v < s->f;
}
