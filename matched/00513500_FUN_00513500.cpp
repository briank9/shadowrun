// STATUS: MATCH (__restrict on dst)
// cdecl free function: copy a 16-byte struct (4 ints) from src to dst; returns dst.
struct Vec4Fields {
    int a, b, c, d;
};

// FUNCTION: 00513500
Vec4Fields* CopyVec4Fields(Vec4Fields* __restrict dst, const Vec4Fields* src) {
    dst->a = src->a; dst->b = src->b; dst->c = src->c; dst->d = src->d;
    return dst;
}
