// FUNCTION: 0x005ad6f0
// STATUS: PARTIAL (20.8%)
struct S16 {
    double a;
    int b;
    int c;
};
void __cdecl Vec16_CopyRange(S16* first, S16* last, S16* dst) {
    for (; first != last; ++first, ++dst) {
        if (dst) {
            *dst = *first;
        }
    }
}
