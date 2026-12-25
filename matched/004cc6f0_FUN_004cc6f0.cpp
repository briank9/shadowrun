// STATUS: MATCH (automatch: twin of 0046e5c0)
// DOES: [Shared] Copies 16 bytes from the given record to the object and returns the object.
// FUNCTION: 004cc6f0
struct Vec4Fields {
    int a, b, c, d;
    Vec4Fields& Copy(const Vec4Fields* src);
};
Vec4Fields& Vec4Fields::Copy(const Vec4Fields* src) {
    a = src->a;
    b = src->b;
    c = src->c;
    d = src->d;
    return *this;
}
