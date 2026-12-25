// STATUS: MATCH
// DOES: [Network] Copies the 64-bit number of a network identifier into the identifier at offset 0x118 of the object and clears its text.
struct PairSrc {
    char pad_0[0x48];
    int a;
    int b;
};
struct PairDst {
    char pad_0[0x11c];
    char flag;
    char pad_11d[0x160 - 0x11d];
    int a;
    int b;
    void CopyPairFromSource(PairSrc* s);
};

// FUNCTION: 0068f910
void PairDst::CopyPairFromSource(PairSrc* s) {
    int* p = s ? &s->a : 0;
    a = p[0];
    b = p[1];
    flag = 0;
}
