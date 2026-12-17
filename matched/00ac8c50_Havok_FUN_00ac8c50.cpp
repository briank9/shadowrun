// STATUS: MATCH
// FUNCTION: 00ac8c50
struct S { char pad_0[4]; unsigned short a_4; unsigned short b_6; };
static __declspec(noinline) void Havok_FUN_00ac8c50(S* p)
{
    if (p->a_4 != 0) p->b_6 += 1;
}
void Caller_00ac8c50(S* p) { Havok_FUN_00ac8c50(p); }
