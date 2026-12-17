// STATUS: MATCH (gen: bool B14)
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
