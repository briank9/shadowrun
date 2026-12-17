// STATUS: 75.2% x87 scale-by-w: spilled-t reload order not matched
// FLAGS: /O2 /Gy /EHsc
struct V4 { float x, y, z, w; };
struct Xf {
    char pad_0[0x40];
    V4 p;     // +0x40 .. +0x4c
    V4 q;     // +0x50
    float pad_60[0x0c];
    V4 r;     // +0x90
};
void FUN_00ae0fc0(const Xf* o, V4* out1, V4* out2);
// FUNCTION: 00ae0fc0
void FUN_00ae0fc0(const Xf* o, V4* out1, V4* out2) {
    V4* d = out1;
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
    volatile float t3 = t2;
    out2->x = t3 * o->r.x;
    out2->y = t3 * o->r.y;
    out2->z = t3 * o->r.z;
    out2->w = t3 * o->r.w;
}
