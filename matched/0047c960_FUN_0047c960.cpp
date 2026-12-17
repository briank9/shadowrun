// STATUS: 67.7% register roles of the two pointers differ (src is ecx in the original)
// FUNCTION: 0047c960
struct V4c { float x, y, z, w; };
void Copy4(V4c* dst, const V4c* src) { const V4c* s = src ? src : src; V4c* d = dst ? dst : dst; d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
