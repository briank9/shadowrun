// STATUS: MATCH 100%
// DOES: [Physics] Divides the constraint solver's memory buffer for a multithreaded step: stores three given pointers, then lays out four 16-byte aligned areas (10/64, 4/64, 24/64 and 16/64 of the buffer size) and records the start, current and end pointer of each.
// FLAGS: /O2 /Gy
#define ALIGN16_UP(x) ((x) & 0xfffffff0u)
// FUNCTION: 00ad3880
void __cdecl Havok_hk_00ad3880(unsigned p1, unsigned p2, unsigned p3, int p4, int p5, unsigned* a) {
    a[0] = p1;
    a[1] = p2;
    a[2] = p3;
    p5 -= p5 % 16;

    unsigned p = ALIGN16_UP((unsigned)p4 + 15);
    a[3] = p;
    p = ALIGN16_UP(p + p5 * 10 / 64);
    a[4] = p;
    a[6] = p;
    p = ALIGN16_UP(p + p5 * 4 / 64);
    a[7] = p;
    a[8] = p;
    float f = float(p5 * 4 * 10);
    p = ALIGN16_UP(p - (int)(f * -0.6f / 64.0));
    a[12] = p;
    a[9] = p;
    p = ALIGN16_UP(p - (int)(f * -(1.0 - 0.6f) / 64.0));

    a[17] = (unsigned)(p4 + p5);
    a[5] = a[3];
    a[10] = a[8];
    a[11] = a[8];
    a[13] = p;
    a[16] = p;
    a[18] = p;
    a[19] = p;
    a[14] = a[12];
    a[15] = a[12];
}
