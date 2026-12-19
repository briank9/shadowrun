// FUNCTION: 0x00beac90
// NAME: Havok_FUN_00beac90
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct Vec8 {
    float f[4];
    float g[4];
    void addAssign(const Vec8* o);
};
void Vec8::addAssign(const Vec8* o) {
    f[0] = o->f[0] + f[0]; f[1] = o->f[1] + f[1]; f[2] = o->f[2] + f[2]; f[3] = o->f[3] + f[3];
    g[0] = g[0] + o->g[0]; g[1] = o->g[1] + g[1]; g[2] = o->g[2] + g[2]; g[3] = o->g[3] + g[3];
}
