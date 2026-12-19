// STATUS: 5.1% getAabb + flipSign dot; stack/regalloc differ
// FUNCTION: 00a6e480
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct Transform {
    float m[16];
};

struct Aabb {
    Vec4 min;
    Vec4 max;
};

struct hkShape {
    virtual void vf00();
    virtual void vf01();
    virtual float vf02(const Vec4* dir);
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void getAabb(const Transform& t, float tolerance, Aabb& out);
};

static inline float flipSign(float val, float sign) {
    unsigned int bits = *(unsigned int*)&val ^ (*(unsigned int*)&sign & 0x80000000);
    return *(float*)&bits;
}

float hkShape::vf02(const Vec4* dir) {
    Transform t;
    t.m[0] = 1.0f; t.m[1] = 0.0f; t.m[2] = 0.0f; t.m[3] = 0.0f;
    t.m[4] = 0.0f; t.m[5] = 1.0f; t.m[6] = 0.0f; t.m[7] = 0.0f;
    t.m[8] = 0.0f; t.m[9] = 0.0f; t.m[10] = 1.0f; t.m[11] = 0.0f;
    t.m[12] = 0.0f; t.m[13] = 0.0f; t.m[14] = 0.0f; t.m[15] = 0.0f;
    Aabb aabb;
    getAabb(t, 0.0f, aabb);
    float hx = (aabb.max.x - aabb.min.x) * 0.5f;
    float hy = (aabb.max.y - aabb.min.y) * 0.5f;
    float hz = (aabb.max.z - aabb.min.z) * 0.5f;
    float cx = (aabb.min.x + aabb.max.x) * 0.5f;
    float cy = (aabb.min.y + aabb.max.y) * 0.5f;
    float cz = (aabb.max.z + aabb.min.z) * 0.5f;
    return dir->x * (cx + flipSign(hx, dir->x)) +
           dir->y * (cy + flipSign(hy, dir->y)) +
           dir->z * (cz + flipSign(hz, dir->z));
}
