// STATUS: MATCH (double-promoted SSE2 ops + extern Vec3_Copy, /O2 /Gy /arch:SSE2)
// FUNCTION: 0x0060da80
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Returns the point of the present hit of a ray that goes through everything.
// NAME: Havok::RayCasterAllHits::GetHitPoint
__declspec(align(16)) struct Vec4 {
    float x, y, z, w;
};

struct HitInfo {
    char pad_00[0x10];
    float m_hitFraction;
};

struct RayCasterAllHits {
    char pad_00[0x10];
    Vec4 m_start;
    Vec4 m_end;
    char pad_30[0x30];
    HitInfo* m_hit;

    void vf03(Vec4* out);
};

extern "C" void Vec3_Copy(Vec4*, const Vec4*);

void RayCasterAllHits::vf03(Vec4* out) {
    float t = m_hit->m_hitFraction;
    float invT = (float)(1.0 - (double)t);
    Vec4 res;
    res.x = (float)((double)m_start.x * (double)invT + (double)m_end.x * (double)t);
    res.y = (float)((double)m_start.y * (double)invT + (double)m_end.y * (double)t);
    res.z = (float)((double)m_start.z * (double)invT + (double)m_end.z * (double)t);
    res.w = (float)((double)m_start.w * (double)invT + (double)m_end.w * (double)t);
    Vec3_Copy(out, &res);
}
