// STATUS: 28.6% (original keeps the second a==0 test after the flag or; compiler drops it in our form)
struct PtrSrc {
    char pad_0[4];
    int f4;
};

struct FlagObj {
    char pad_0[0x28];
    unsigned flags;
    char pad_2c[0x98];
    int fc4;
    char pad_c8[4];
    int fcc;
    void SetFlagAndPtrFields(PtrSrc* a, PtrSrc* b);
};

// FUNCTION: 006a5bb0
void FlagObj::SetFlagAndPtrFields(PtrSrc* a, PtrSrc* b)
{
    int r = 0;
    if (a == 0 || (flags = flags | 0x100, a == 0)) {
        fc4 = r;
    } else {
        fc4 = a->f4;
    }
    if (b != 0) {
        r = b->f4;
    }
    fcc = r;
}
