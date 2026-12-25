// STATUS: MATCH (unlisted_3577: cdecl difference of field 8)
// DOES: [Core] Returns the difference between the 32-bit value at offset 8 of the second argument and the 32-bit value at offset 8 of the first argument.
struct Q { char pad[8]; int v; };

// FUNCTION: 0063c850
int FUN_0063c850(Q* a, Q* b)
{
    return b->v - a->v;
}
