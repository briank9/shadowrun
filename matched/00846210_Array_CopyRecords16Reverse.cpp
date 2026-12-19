// STATUS: 18.9%
// FLAGS: /O2 /Gy /EHsc
struct Rec16 {
    int a, b;
    double d;
};
// FUNCTION: 00846210
Rec16* Array_CopyRecords16Reverse(Rec16* first, Rec16* last, Rec16* dest) {
    while (last != first) {
        *--dest = *--last;
    }
    return dest;
}
