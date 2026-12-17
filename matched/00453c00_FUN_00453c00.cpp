// STATUS: 37.7% wide-string compare with flag bit 6 tie-break; register order of the flag loads and the 2-word loop differ
// FUNCTION: 00453c00
struct SObj {
    char pad_0[0x128];
    const unsigned short* s;
    char pad_12c[0x144 - 0x12c];
    unsigned char flags;
};

int FUN_00453c00(const SObj* a, const SObj* b) {
    unsigned char fa = (a->flags >> 6) & 1;
    unsigned char fb = (b->flags >> 6) & 1;
    if (fa == fb) {
        const unsigned short* p = a->s;
        const unsigned short* q = b->s;
        for (;;) {
            if (p[0] != q[0]) { if (p[0] < q[0]) return 1; break; }
            if (p[0] == 0) break;
            if (p[1] != q[1]) { if (p[1] < q[1]) return 1; break; }
            p += 2; q += 2;
            if (p[-1] == 0) break;
        }
    }
    if (fa == 0) return 0;
    if (fb != 0) return 0;
    return 1;
}
