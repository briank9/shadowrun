// STATUS: 32.7% frame is sub 0xc in original, ours sub 0x8 (extra 4-byte local not reproduced); loop and calls match
// FUNCTION: 00897620
struct Bits {
    void ClearAll();
};

struct PairPtr {
    Bits** begin;
    Bits** end;
    int extra;
};

struct Owner {
    char pad_0[0x3a8];
    void CopyPairFrom(PairPtr* out);
    void Iter_ForEachEntryCall();
};

void Owner::Iter_ForEachEntryCall()
{
    PairPtr r;
    CopyPairFrom(&r);
    Bits** cur = r.begin;
    Bits** end = r.end;
    while (cur != end) {
        Bits* b = *cur;
        cur = cur + 1;
        b->ClearAll();
    }
}
