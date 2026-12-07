// STATUS: 0%
// FUNCTION: 00ad1250
struct Acc {
    char pad_0[8];
    int f8;
    int fc;
    int f10;
    int f14;
    void Accumulate(const Acc* src);
};

void Acc::Accumulate(const Acc* src)
{
    int v = src->f8;
    if (f8 > v)
        v = f8;
    f8 = v;
    fc = fc + src->fc;
    f10 = f10 + src->f10;
    f14 = f14 + src->f14;
}
