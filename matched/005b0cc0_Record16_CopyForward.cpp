// FUNCTION: 0x005b0cc0
// STATUS: PARTIAL (20.8%)
struct S16 {
    double a;
    int b;
    int c;
};
void __cdecl Record16_CopyForward(S16* first, S16* last, S16* dst) {
    for (; first != last; ++first, ++dst) {
        if (dst) {
            *dst = *first;
        }
    }
}
