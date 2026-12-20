// STATUS: PARTIAL (50.0%)
// FUNCTION: 00ad3880
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// SIZE: 304

void __cdecl Havok_hk_00ad3880(unsigned int p1, unsigned int p2, unsigned int p3, int p4, int p5, unsigned int* p6) {
    p6[0] = p1;
    p6[1] = p2;
    p6[2] = p3;

    int aligned = p5 - (p5 % 16);
    unsigned int base = (unsigned int)(p4 + 15) & 0xfffffff0u;
    unsigned int off1 = ((unsigned int)(aligned * 10 / 64) + base) & 0xfffffff0u;
    unsigned int off2 = ((unsigned int)(aligned * 4 / 64) + off1) & 0xfffffff0u;

    p6[3] = base;
    p6[4] = off1;
    p6[5] = base;
    p6[6] = off1;
    p6[7] = off2;
    p6[8] = off2;

    float f40 = (float)(aligned * 40);
    int d1 = (int)((double)f40 * -0.6 * 0.015625);
    off2 = (off2 - d1) & 0xfffffff0u;
    p6[9] = off2;
    p6[12] = off2;

    int d2 = (int)((double)f40 * -0.4 * 0.015625);
    off2 = (off2 - d2) & 0xfffffff0u;
    p6[17] = (unsigned int)(p4 + aligned);
    p6[10] = p6[8];
    p6[11] = p6[8];
    p6[13] = off2;
    p6[14] = p6[12];
    p6[15] = p6[12];
    p6[16] = off2;
    p6[18] = off2;
    p6[19] = off2;
}
