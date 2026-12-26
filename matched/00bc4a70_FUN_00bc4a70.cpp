// STATUS: MATCH
// FUNCTION: 0x00bc4a70
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Math] Returns whether two pairs of vectors are nearly the same.
// NAME: VectorPair_NearEqual
struct Vec3 {
    float x, y, z;
    Vec3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    bool __thiscall ApproxEq(const Vec3& other, const Vec3& eps) const; // 0x4a8f40
};

struct PairVec3 {
    Vec3 a; // +0x00
    Vec3 b; // +0x0c
};

static inline float AbsF(const float& f) {
    unsigned int u = (*(const unsigned int*)&f) & 0x7fffffffu;
    return *(const float*)&u;
}

static inline const Vec3& GetEps() {
    static Vec3 s_eps(0.0001f, 0.0001f, 0.0001f);
    return s_eps;
}

static inline bool Vec3Eq(const Vec3& a, const Vec3& b, const Vec3& eps) {
    return AbsF((float)((double)a.x - (double)b.x)) <= eps.x
        && AbsF((float)((double)a.y - (double)b.y)) <= eps.y
        && AbsF((float)((double)a.z - (double)b.z)) <= eps.z;
}

int __cdecl FUN_00bc4a70(const PairVec3* p1, const PairVec3* p2) {
    return Vec3Eq(p1->a, p2->a, GetEps()) && p1->b.ApproxEq(p2->b, GetEps());
}
