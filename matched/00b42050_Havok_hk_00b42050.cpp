// FUNCTION: 0x00b42050
// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Starts a movement at rest: same position and rotation for start and end.
// NAME: hkSweptTransform_init_00b42050
struct Vec4 {
    float x, y, z, w;
};
struct Obj {
    Vec4 v0, v1, v2, v3, v4;
    void Init(const Vec4* a, const Vec4* b);
};

void Obj::Init(const Vec4* a, const Vec4* b) {
    v0.x = a->x;
    v0.y = a->y;
    v0.z = a->z;
    v0.w = 0.0f;
    v1.x = a->x;
    v1.y = a->y;
    v1.z = a->z;
    v1.w = 0.0f;
    v2.x = b->x;
    v2.y = b->y;
    v2.z = b->z;
    v2.w = b->w;
    v3.x = b->x;
    v3.y = b->y;
    v3.z = b->z;
    v3.w = b->w;
    v4.w = 0.0f;
    v4.z = 0.0f;
    v4.y = 0.0f;
    v4.x = 0.0f;
}
