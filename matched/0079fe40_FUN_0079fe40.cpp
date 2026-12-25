// STATUS: MATCH (returns dst; __restrict keeps the dst load first)
// DOES: [Shared] Copies 16 bytes from the second argument to the result object and returns it.
// FLAGS: /O2 /Gy
// FUNCTION: 0079fe40
struct Vec4 { float x, y, z, w; };
Vec4* Vec4_Copy_0079fe40(Vec4* __restrict d, const Vec4* s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; return d; }
