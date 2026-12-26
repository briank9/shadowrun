// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Gives out two differences of vectors, scaled by the fourth part of one of them (use not known).
// NAME: hkVelocityAccumulator_GetScaled_00ae0fc0
struct V4 { float x, y, z, w; };
struct Xf {
    char pad_0[0x40];
    V4 p;
    V4 q;
    float pad_60[0x0c];
    V4 r;
};
static __forceinline void scale(V4* d, const V4* s, const float& w) {
    d->x = w * s->x;
    d->y = w * s->y;
    d->z = w * s->z;
    d->w = w * s->w;
}
// FUNCTION: 00ae0fc0
void FUN_00ae0fc0(const Xf* o, V4* out1, V4* out2) {
    V4* const& d = out1;
    d->x = o->q.x - o->p.x;
    d->y = o->q.y - o->p.y;
    d->z = o->q.z - o->p.z;
    d->w = o->q.w - o->p.w;
    float t = o->q.w;
    d->x = t * d->x;
    d->y = d->y * t;
    d->z = d->z * t;
    d->w = t * d->w;
    float t2 = o->q.w;
    scale(out2, &o->r, t2);
}
