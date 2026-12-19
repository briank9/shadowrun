// STATUS: 62.8% (16B record copy loop)
// FUNCTION: 008baee0
struct Rec16_008baee0 {
    double d;
    int i;
    int pad;
};
void Copy_Records12Bytes(Rec16_008baee0* src, Rec16_008baee0* end, Rec16_008baee0* dst) {
    while (src != end) {
        if (dst) {
            dst->d = src->d;
            dst->i = src->i;
        }
        ++src;
        ++dst;
    }
}
