// STATUS: MATCH (static inline int cmp_hi helper plus boolean || return matches sbb/neg and block order)
struct Rec { char pad[0x140]; unsigned char lo; unsigned char hi; char pad2[2]; unsigned char flags; };

static inline int cmp_hi(Rec* a, Rec* b) {
    if (a->lo > b->lo) return 1;
    if (a->lo != b->lo) return 0;
    return a->hi > b->hi;
}

// FUNCTION: 00453d50
int FUN_00453d50(Rec* a, Rec* b) {
    unsigned char al = (a->flags >> 6) & 1;
    unsigned char cl = (b->flags >> 6) & 1;
    return (al == cl && cmp_hi(a, b)) || (al != 0 && cl == 0);
}
