// STATUS: 28.6% (original keeps the second a==0 test after the flag or; compiler drops it in our form)
struct ResPtrSrc {
    char pad_0[4];
    int f4;
};

struct ResObj {
    char pad_0[0x28];
    unsigned flags;
    char pad_2c[0x9c];
    int fc8;
    char pad_cc[4];
    int fd0;
    void SetResourceRefs(ResPtrSrc* a, ResPtrSrc* b);
};

// FUNCTION: 006a5bf0
void ResObj::SetResourceRefs(ResPtrSrc* a, ResPtrSrc* b)
{
    int r = 0;
    if (a == 0 || (flags = flags | 0x100, a == 0)) {
        fc8 = r;
    } else {
        fc8 = a->f4;
    }
    if (b != 0) {
        r = b->f4;
    }
    fd0 = r;
}
