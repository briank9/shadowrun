// STATUS: MATCH
struct Pa_c1d610 { char pad_0[0x48]; int f48; };
struct Qb_c1d610 { char pad_0[0x24]; int f24; };
struct Self_c1d610 {
    char pad_0[0x38];
    Pa_c1d610* pa;   // +0x38
    Qb_c1d610* qb;   // +0x3c
    int Map(int x);
};

// FUNCTION: 00c1d610
int Self_c1d610::Map(int x) {
    int t = (x - pa->f48) >> 6;
    return (t << 4) + qb->f24;
}
