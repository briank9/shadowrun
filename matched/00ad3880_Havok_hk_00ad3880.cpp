// STATUS: 83.2% registers right; left: original stores a[3] early and copies it to a[5] after the second fldcw (mov eax,ebx), ours stores a[5] early
// FLAGS: /O2 /Gy
// SIZE: 304
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define RB _ReadWriteBarrier();
#define AL(x) ((x) & 0xfffffff0u)
// FUNCTION: 00ad3880
void __cdecl Havok_hk_00ad3880(unsigned p1, unsigned p2, unsigned p3, int p4, int p5, unsigned* a) {
    a[0] = p1; a[1] = p2; a[2] = p3;
    p5 -= p5 % 16;
    unsigned base = AL((unsigned)p4 + 15);

    unsigned o1 = AL((unsigned)(p5 * 10 / 64) + base);
    a[4] = o1; a[6] = o1;
    unsigned o2 = AL((unsigned)(p5 * 4 / 64) + o1);
    a[7] = o2; a[8] = o2;
    float f = float(p5 * 4 * 10);
    o2 = AL(o2 - (int)(f * -0.6f / 64.0));
    a[12] = o2; a[9] = o2;
    o2 = AL(o2 - (int)(f * -(1.0 - 0.6f) / 64.0));

     a[5] = (unsigned)(char*)base;

    a[10] = a[8]; a[11] = a[8];
    a[13] = o2; a[16] = o2; a[18] = o2; a[19] = o2; a[14] = a[12]; a[15] = a[12]; a[17] = (unsigned)(p4 + p5);
}
