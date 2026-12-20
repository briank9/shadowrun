// STATUS: 17.5%
// FUNCTION: 0x00bdc550
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

#include <math.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVector4 c0, c1, c2, t;
};

struct hkAabb {
    hkVector4 min;
    hkVector4 max;
};

struct hkShape {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int getType() const; // 0x0c
    virtual void v4();
    virtual void v5();
    virtual void getAabb(const hkTransform& t, float tolerance, hkAabb& out) const; // 0x18
};

struct hkCdBody {
    const hkShape* m_shape;      // 0x00
    unsigned int m_shapeKey;     // 0x04
    const hkTransform* m_motion; // 0x08
};

struct hkInput {
    hkVector4 m_from;
    float m_f4;
    float m_f5;
};

struct hkQuery_00bdc550 {
    char pad00[4];
    const hkInput* m_input;    // 0x04
    void* m_p4;                // 0x08
    void* m_p7;                // 0x0c
    void* m_p8;                // 0x10
    const hkCdBody* m_bodyB;   // 0x14
    int m_typeB;               // 0x18
    char pad1c[4];
    unsigned int m_p5[5];      // 0x20..0x30
    char pad34[0x0c];
    hkVector4 m_diff;          // 0x40
    float m_f4;                // 0x50
    float m_len;               // 0x54
    void* m_p6;                // 0x58

    void run(void* p1, const hkCdBody* p2, const hkInput* p3, void* p4,
             const unsigned int* p5, void* p6, void* p7, void* p8);
};

struct hkLocalData {
    hkVector4 center;
    hkVector4 max;
    hkVector4 half;
    int zero;
};

void hkQuery_00bdc550::run(void* p1, const hkCdBody* p2, const hkInput* p3, void* p4,
                           const unsigned int* p5, void* p6, void* p7, void* p8)
{
    m_p8 = p8;
    m_p7 = p7;
    m_p4 = p4;
    m_bodyB = p2;
    m_input = p3;
    m_typeB = p2->m_shape->getType();
    m_p5[0] = p5[0];
    m_p5[1] = p5[1];
    m_p5[2] = p5[2];
    m_p5[3] = p5[3];
    m_p5[4] = p5[4];
    m_p6 = p6;

    const hkTransform* tr = p2->m_motion;
    int zero = 0;
    hkVector4 d;
    d.x = p3->m_from.x - tr->t.x;
    d.y = p3->m_from.y - tr->t.y;
    d.z = p3->m_from.z - tr->t.z;
    d.w = p3->m_from.w - tr->t.w;
    float f5 = p3->m_f5;

    m_diff.x = d.x;
    m_diff.y = d.y;
    m_diff.z = d.z;
    m_diff.w = d.w;

    float lenSq = d.x * d.x + d.y * d.y + d.z * d.z;
    float len = (float)sqrt(lenSq);
    m_len = len;
    *(float*)&m_p5[1] = f5;

    hkAabb aabb;
    p2->m_shape->getAabb(*tr, p3->m_f5, aabb);

    hkLocalData local;
    local.zero = zero;
    local.center.x = aabb.min.x * 0.5f + aabb.max.x * 0.5f;
    local.center.y = aabb.min.y * 0.5f + aabb.max.y * 0.5f;
    local.center.z = aabb.min.z * 0.5f + aabb.max.z * 0.5f;
    local.center.w = aabb.min.w * 0.5f + aabb.max.w * 0.5f;

    local.max.x = local.center.x + d.x;
    local.max.y = local.center.y + d.y;
    local.max.z = local.center.z + d.z;
    local.max.w = local.center.w + d.w;

    local.half.x = (aabb.max.x - aabb.min.x) * 0.5f;
    local.half.y = (aabb.max.y - aabb.min.y) * 0.5f;
    local.half.z = (aabb.max.z - aabb.min.z) * 0.5f;
    local.half.w = (aabb.max.w - aabb.min.w) * 0.5f;

    m_f4 = p3->m_f4;
    void (__thiscall **vtbl)(void*, const void*, void*) = *(void (__thiscall ***)(void*, const void*, void*))p1;
    vtbl[0x50 / 4](p1, &local, this);
}
