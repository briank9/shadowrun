// STATUS: 59.0% differs
struct Rec { char pad[0x140]; unsigned char lo; unsigned char hi; char pad2[2]; unsigned char flags; };

// FUNCTION: 00453d50
int FUN_00453d50(Rec* a, Rec* b) {
    unsigned char al = (a->flags >> 6) & 1;
    unsigned char cl = (b->flags >> 6) & 1;
    if (al == cl) {
        if (a->lo <= b->lo) {
            if (a->lo != b->lo) goto check;
            if (a->hi > b->hi) return 1;
            goto check;
        }
        return 1;
    }
check:
    if (al == 0) return 0;
    if (cl != 0) return 0;
    return 1;
}
