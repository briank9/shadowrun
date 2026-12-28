// STATUS: MATCH
// FUNCTION: 007b14f0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Fills a range of 16-byte entries with copies of a wide and a normal number.
// NAME: Record16_FillRange_007b14f0
struct Elem10 {
    double a;
    float b;
    int pad;
};
struct Src {
    double a;
    float b;
};
void __cdecl FillPair8(Elem10* first, Elem10* last, const Src* val) {
    for (; first != last; ++first) {
        first->a = val->a;
        first->b = val->b;
    }
}
