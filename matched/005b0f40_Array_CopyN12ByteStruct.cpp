// FUNCTION: 0x005b0f40
// STATUS: PARTIAL (30.2%)
struct S16 {
    double a;
    int b;
    int c;
};
void __cdecl Array_CopyN12ByteStruct(S16* dst, unsigned int n, const S16* val) {
    for (; n > 0; --n, ++dst) {
        if (dst) {
            *dst = *val;
        }
    }
}
