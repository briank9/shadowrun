// STATUS: 64.5% register roles: original loads src into ecx and dst into eax before the first copy (returns dst);
// ours loads dst into eax only at the 3rd store. Tried: void/ret forms, local pointer decls, all 24 statement orders,
// user operator=, /O1 /O2 flags - nothing better.
// cdecl free function: copy a 16-byte struct (4 ints) from src to dst; returns dst.
struct Vec4Fields {
    int a, b, c, d;
};

// FUNCTION: 00513500
Vec4Fields* CopyVec4Fields(Vec4Fields* dst, const Vec4Fields* src) {
    const Vec4Fields* s = src; Vec4Fields* d = dst;
    d->a = s->a; d->b = s->b; d->c = s->c; d->d = s->d;
    return dst;
}
