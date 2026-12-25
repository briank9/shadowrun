// STATUS: MATCH (unlisted batch unlisted_3550)
// DOES: [Rendering] Copies the 8-byte value at offset 0x30 of the clock (0x126deec) to offset 0x120 of the object.
struct G { char pad_0[0x30]; double d; };
extern G* g_126deec;
struct S {
    char pad_0[0x120];
    double f_120;
    void FUN_004d3490();
};

// FUNCTION: 004d3490
void S::FUN_004d3490() { f_120 = g_126deec->d; }
