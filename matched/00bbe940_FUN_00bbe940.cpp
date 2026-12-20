// STATUS: 5.2% partial: reconstructed 4x3 mat*pt/dir + 6-plane segment clip loop under /O2 /Gy /arch:SSE2
// FUNCTION: 00bbe940
// FLAGS: /O2 /Gy /arch:SSE2
struct BBE9_Plane {
    float nx, ny, nz, d;
};
struct BBE9_Seg {
    float dx, dy, dz; // +0x00
    float len;        // +0x0c
    float px, py, pz; // +0x10
};
struct BBE9_Vec3 {
    float x, y, z;
};
static __forceinline BBE9_Vec3 bbe9_mulPt(const float* m, float x, float y, float z) {
    BBE9_Vec3 r;
    r.x = (float)((double)m[0] * (double)x + (double)m[3] * (double)y + (double)m[6] * (double)z + (double)m[9]);
    r.y = (float)((double)m[1] * (double)x + (double)m[4] * (double)y + (double)m[7] * (double)z + (double)m[10]);
    r.z = (float)((double)m[2] * (double)x + (double)m[5] * (double)y + (double)m[8] * (double)z + (double)m[11]);
    return r;
}
static __forceinline BBE9_Vec3 bbe9_mulDir(const float* m, float x, float y, float z) {
    BBE9_Vec3 r;
    r.x = (float)((double)m[0] * (double)x + (double)m[3] * (double)y + (double)m[6] * (double)z);
    r.y = (float)((double)m[1] * (double)x + (double)m[4] * (double)y + (double)m[7] * (double)z);
    r.z = (float)((double)m[2] * (double)x + (double)m[5] * (double)y + (double)m[8] * (double)z);
    return r;
}
void __cdecl FUN_00bbe940(BBE9_Plane* planes, const float* m, BBE9_Seg* segs, int count) {
    if (count <= 0) return;
    for (int i = 0; i < count; ++i) {
        BBE9_Seg& s = segs[i];
        BBE9_Vec3 p0 = bbe9_mulPt(m, s.px, s.py, s.pz);
        BBE9_Vec3 d = bbe9_mulDir(m, s.dx, s.dy, s.dz);
        BBE9_Vec3 p1;
        p1.x = (float)((double)p0.x + (double)(float)((double)s.len * (double)d.x));
        p1.y = (float)((double)p0.y + (double)(float)((double)s.len * (double)d.y));
        p1.z = (float)((double)p0.z + (double)(float)((double)s.len * (double)d.z));
        for (int j = 0; j < 6; ++j) {
            const BBE9_Plane& pl = planes[j];
            float d0 = (float)((double)pl.nx * (double)p0.x + (double)pl.ny * (double)p0.y + (double)pl.nz * (double)p0.z + (double)pl.d);
            float d1 = (float)((double)pl.nx * (double)p1.x + (double)pl.ny * (double)p1.y + (double)pl.nz * (double)p1.z + (double)pl.d);
            if ((double)d0 > 0.0) {
                float neg = 0.0f - d0;
                p0.x = (float)((double)pl.nx * (double)neg + (double)p0.x);
                p0.y = (float)((double)pl.ny * (double)neg + (double)p0.y);
                p0.z = (float)((double)pl.nz * (double)neg + (double)p0.z);
            }
            if ((double)d1 > 0.0) {
                float neg = 0.0f - d1;
                p1.x = (float)((double)pl.nx * (double)neg + (double)p1.x);
                p1.y = (float)((double)pl.ny * (double)neg + (double)p1.y);
                p1.z = (float)((double)pl.nz * (double)neg + (double)p1.z);
            }
        }
        s.px = p0.x; s.py = p0.y; s.pz = p0.z;
        s.dx = p1.x - p0.x; s.dy = p1.y - p0.y; s.dz = p1.z - p0.z;
    }
}
