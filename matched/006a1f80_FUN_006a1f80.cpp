// STATUS: 16.7% (cdecl, 33 bytes; ours pushes esi, original keeps both pointers in eax and ecx; unresolved)
struct U64Pair { unsigned lo; unsigned hi; };

// FUNCTION: 006a1f80
int __cdecl Less64(const U64Pair* a, const U64Pair* b)
{
    if (a->hi > b->hi)
        return 0;
    if (a->hi < b->hi)
        return 1;
    if (a->lo >= b->lo)
        return 0;
    return 1;
}
