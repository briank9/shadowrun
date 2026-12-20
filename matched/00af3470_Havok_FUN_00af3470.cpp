// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct PairState {
    unsigned short w[4];
    unsigned char b8;
    unsigned char b9;
};
// FUNCTION: 00af3470
void __cdecl Havok_FUN_00af3470(PairState* a, int* d) {
    if (d[0]) {
        unsigned int bit = ((unsigned char)a->w[0] >> 7) & 1u;
        a->w[0] = (unsigned short)((1u - bit) << 4);
        if (a->b8 > 1) {
            a->w[0] = 0x10;
            a->w[1] = 0;
            if (a->b8 == 3) {
                a->w[2] = a->w[3];
                a->b8 = 2;
            }
        }
    }
    if (d[1]) {
        unsigned short* p = &a->w[a->b8];
        unsigned int bit = ((unsigned char)*p >> 7) & 1u;
        *p = (unsigned short)((1u - bit) << 4);
        if (a->b9 > 1) {
            a->w[a->b8] = 0x10;
            a->w[a->b8 + 1] = 0;
            if (a->b9 == 3) {
                a->b9 = 2;
            }
        }
    }
}
