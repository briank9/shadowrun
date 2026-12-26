// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Notes that samples of a streamed sound were used, and gives the file buffer back when all of it is used.
// NAME: Wwise::SourceStreamPCM_ConsumeData
struct WwiseSink {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10();
    virtual int f11();
};
struct WwiseArg {
    char pad[6];
    unsigned short w6;
};
struct WwiseB {
    char pad[0x24];
    unsigned int f24;
};
struct WwiseA {
    char pad[0x64];
    WwiseB* b;
};
struct WwiseCtr {
    char p0[0xc];
    WwiseA* a;
    char p1[0x24 - 0x10];
    WwiseSink* s24;
    char p2[0x34 - 0x28];
    unsigned int pos34;
    unsigned int budget38;
    int Take(const WwiseArg* arg);
};

// FUNCTION: 009d6560
int WwiseCtr::Take(const WwiseArg* arg) {
    unsigned int n = ((a->b->f24 >> 10) & 0x1f) * arg->w6;
    if (n > budget38)
        return 2;
    if (n != 0) {
        unsigned int np = pos34 + n;
        unsigned int nb = budget38 - n;
        pos34 = np;
        budget38 = nb;
        if (nb != 0)
            return 1;
        return s24->f11();
    }
    return 1;
}
