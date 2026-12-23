// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Physics] Returns the point halfway between the origins of two ragdoll bodies (the bodies are given by two stored indices).
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Vec4 { float x, y, z, w; __forceinline Vec4() {} __forceinline Vec4(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; } __forceinline void operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; } };
struct Xform {
    Vec4 a, b, c, t;
    __forceinline Xform() {}
    __forceinline Xform(const Xform& s) { Vec4 ta = s.a; Vec4 tb = s.b; Vec4 tc = s.c; Vec4 tt = s.t; a = ta; b = tb; c = tc; t = tt; }
};
struct Mat48 { Vec3 a, b, c, t; };
void __cdecl TransformToMat(Mat48* out, const Xform* in);  // 0x609ef0
struct Body { char pad0[0xb0]; Xform m_transform; Xform GetT() const { return m_transform; } };
struct Ragdoll { char pad0[8]; Body** m_bodies; };
struct RagDoll {
    char pad0[0x1c];
    Ragdoll* m_ragdoll;          // 0x1c
    char pad20[0x88];
    int m_a8;
    char padac[8];
    int m_b4;
    void GetCenter(Vec3* out);
};
__forceinline float Lerp(float a, float b, float inv) { return (float)((double)a * inv + (double)b * 0.5); }

extern const float g_one;                                  // 0x00f1b190
// FUNCTION: 0x0061ff00
void RagDoll::GetCenter(Vec3* out) {
    Xform a = m_ragdoll->m_bodies[m_a8]->m_transform;
    Xform b = m_ragdoll->m_bodies[m_b4]->m_transform;
    Mat48 ma, mb;
    TransformToMat(&ma, &a);
    TransformToMat(&mb, &b);
    float inv = (float)(g_one - 0.5);
    out->x = Lerp(ma.t.x, mb.t.x, inv);
    out->y = Lerp(ma.t.y, mb.t.y, inv);
    out->z = Lerp(ma.t.z, mb.t.z, inv);
}
