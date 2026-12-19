// FUNCTION: 0x00ad5840
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct Vec3 { float x, y, z, w; };
struct Obj_ad5840 {
    char m_pad[0xe0];
    Vec3 m_a;
    Vec3 m_b;
};

static inline float dot3(const Vec3& u, const Vec3& v) {
    return u.x * v.x + u.y * v.y + u.z * v.z;
}

float Havok_FUN_00ad5840(float s) {
    Obj_ad5840* o;
    float d = dot3(o->m_a, o->m_b);
    return s * d * d + (o->m_a.x * o->m_a.x + o->m_a.y * o->m_a.y + o->m_a.z * o->m_a.z);
}
