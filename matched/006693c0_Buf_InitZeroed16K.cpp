// STATUS: MATCH
// DOES: [Core] Creates an empty ring buffer of 16384 bytes with the factor 1.
struct Buf {
    int f0;
    int f4;
    int f8;
    int d[0x1001];
    double dv;
    int f4018;
    void InitZeroed16K();
};
extern void __cdecl w_memset(void* p, int v, unsigned n);
// FUNCTION: 006693c0
void Buf::InitZeroed16K() {
    int* p = &f4;
    *p = 0;
    f8 = 0;
    w_memset(d, 0, 0x4000);
    f4018 = 0;
    dv = 1.0;
}
