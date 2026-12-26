// STATUS: MATCH (flag sweep: /O1 /Gy)
// FLAGS: /O1 /Gy
// DOES: [Physics] Joins the sizes for the solver of two islands: the largest of the first value, sums of the others.
// NAME: hkConstraintInfo_Add
// FUNCTION: 00ad1250
struct Stats {
    char pad_0[8];
    int f8;
    int f0c;
    int f10;
    int f14;
    void Stats_Accumulate(const Stats* s);
};

void Stats::Stats_Accumulate(const Stats* s)
{
    int m = s->f8;
    int cur = f8;
    if (cur > m) {
        m = cur;
    }
    f8 = m;
    f0c += s->f0c;
    f10 += s->f10;
    f14 += s->f14;
}
