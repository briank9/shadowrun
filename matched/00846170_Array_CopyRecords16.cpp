// STATUS: 32.7%
// FUNCTION: 00846170
// FLAGS: /O2 /Gy
struct Rec16 {
    int a;
    int b;
    double c;
};
Rec16* Copy(Rec16* first, Rec16* last, Rec16* dst) {
    while (first != last) {
        *dst++ = *first++;
    }
    return dst;
}
