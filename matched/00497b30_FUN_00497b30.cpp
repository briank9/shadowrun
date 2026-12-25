// STATUS: MATCH
// DOES: [Files] Compares two entries for sorting: the larger value at offset 0x10 comes first, then the larger value at offset 8.
// Compares two keys: same m10 -> (a.m8 > b.m8 unsigned); otherwise (a.m10 > b.m10).
struct CmpKey { char pad_0[8]; unsigned m8; char pad_c[4]; int m10; };

// FUNCTION: 00497b30
int CmpFn(CmpKey* a, CmpKey* b) {
    if (a->m10 == b->m10) return a->m8 > b->m8;
    return a->m10 > b->m10;
}
