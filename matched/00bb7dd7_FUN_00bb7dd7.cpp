// STATUS: 11.4% min(k,n) reg-vs-memory args and push order of the Sub1/Copy3 calls differ
struct Inner { char pad_0[0x18]; unsigned int f18; };
struct Buf {
    unsigned int m0;
    unsigned int m4;
    unsigned int m8;
    char pad_c[0x10];
    Inner* m1c;
    char pad_20[0x10];
    unsigned int m30;
    unsigned int Take(void* dst, unsigned int n);
};
unsigned int __stdcall Sub1_00bb3b4f(unsigned int a, unsigned int b, unsigned int c);
void __cdecl Copy3_00989840(void* dst, unsigned int src, unsigned int n);

// FUNCTION: 00bb7dd7
unsigned int Buf::Take(void* dst, unsigned int n) {
    unsigned int k = m4;
    if (k > n) k = n;
    if (k == 0) return 0;
    m4 -= k;
    if (m1c->f18 == 0) {
        m30 = Sub1_00bb3b4f(m30, m0, k);
    }
    Copy3_00989840(dst, m0, k);
    m0 += k;
    m8 += k;
    return k;
}
