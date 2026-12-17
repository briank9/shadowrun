// STATUS: MATCH
// FUNCTION: 009537f0
struct R {
    int a, b, c, d;
    float e;
    R& operator=(const R& o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; return *this; }
};
R* CopyRange_37f0(const R* first, const R* last, R* dst)
{
    for (; first != last; ++first, ++dst) *dst = *first;
    return dst;
}
