// STATUS: MATCH (returns dst + __restrict on dst)
// DOES: [Core] Copies 16 bytes from the second argument to the result object and returns it.
// FUNCTION: 0047c960
struct V4c { float x, y, z, w; };
V4c* Copy4(V4c* __restrict dst, const V4c* src) { dst->x = src->x; dst->y = src->y; dst->z = src->z; dst->w = src->w; return dst; }
