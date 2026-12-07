// STATUS: 23.8% max(this->f8, arg->f8) becomes cmov in ours; original uses a jle branch (edx = arg value, branch copies esi)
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
