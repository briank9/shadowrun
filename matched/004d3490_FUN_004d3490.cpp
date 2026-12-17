// STATUS: MATCH (unlisted batch unlisted_3550)
struct G { char pad_0[0x30]; double d; };
extern G* g_126deec;
struct S {
    char pad_0[0x120];
    double f_120;
    void FUN_004d3490();
};

// FUNCTION: 004d3490
void S::FUN_004d3490() { f_120 = g_126deec->d; }
