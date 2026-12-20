// STATUS: PARTIAL 18.7%
// FUNCTION: 00aad7b0
// FLAGS: /O2 /Gy
extern "C" float __cdecl sqrtf(float);
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Aabb { Vec4 min, max; };
struct World {
    char pad_0[0x68];
    float* colInput;
    int pad_6c;
    char* dispatch;
};
struct Shape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void getAabb(const void* tf, float tol, Aabb* out);
    int pad_4;
    int pad_8;
    int type;
};
struct Phantom {
    char pad_0[8];
    World* m_world;
    char pad_c[4];
    Shape* m_shape;
    char pad_14[0x5c];
    char m_tf[0x30];
    Vec4 m_motion;
    char pad_b0[0x80];
    Shape** m_collidables;
    int m_numCollidables;
    void UpdateAabb(const Aabb* aabb);
    void vf0C(const Vec4* p1, const float* p2, void* p3, void* p4);
};
void Phantom::vf0C(const Vec4* p1, const float* p2, void* p3, void* p4) {
    m_motion = *p1;
    Aabb aabb;
    m_shape->getAabb(m_tf, (float)(m_world->colInput[1] * 0.5) + p2[5], &aabb);
    float dx = p2[0] - p1->x;
    float dy = p2[1] - p1->y;
    float dz = p2[2] - p1->z;
    float dw = p2[3] - p1->w;
    float mnx = dx <= 0.0f ? dx : 0.0f;
    float mny = dy <= 0.0f ? dy : 0.0f;
    float mnz = dz <= 0.0f ? dz : 0.0f;
    float mnw = dw <= 0.0f ? dw : 0.0f;
    float mxx = dx >= 0.0f ? dx : 0.0f;
    float mxy = dy >= 0.0f ? dy : 0.0f;
    float mxz = dz >= 0.0f ? dz : 0.0f;
    float mxw = dw >= 0.0f ? dw : 0.0f;
    aabb.min.x += mnx; aabb.min.y += mny; aabb.min.z += mnz; aabb.min.w += mnw;
    aabb.max.x += mxx; aabb.max.y += mxy; aabb.max.z += mxz; aabb.max.w += mxw;
    UpdateAabb(&aabb);
    float* ci = m_world->colInput;
    float localCi[16];
    localCi[0] = ci[0];
    localCi[1] = ci[1];
    localCi[2] = ci[2];
    localCi[3] = ci[3];
    localCi[4] = ci[4];
    localCi[12] = 1.1920929e-07f;
    localCi[14] = ci[14];
    localCi[13] = sqrtf(ci[14]);
    localCi[1] = p2[5];
    localCi[12] = p2[4];
    char* disp = m_world->dispatch;
    for (int i = m_numCollidables - 1; i >= 0; --i) {
        Shape* other = m_collidables[i];
        unsigned char idx = (unsigned char)disp[0x194 + m_shape->type * 0x20 + other->type];
        typedef void (__cdecl *Fn)(Shape*, Shape*, void*, void*, void*);
        Fn fn = *(Fn*)(disp + 0x9a0 + idx * 0x14);
        fn(m_shape, other, localCi, p3, p4);
    }
}
