// STATUS: MATCH (unlisted_3577: cdecl difference of field 8)
struct Q { char pad[8]; int v; };

// FUNCTION: 0063c850
int FUN_0063c850(Q* a, Q* b)
{
    return b->v - a->v;
}
