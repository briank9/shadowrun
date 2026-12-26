// STATUS: MATCH
// FUNCTION: 0x00a6e700
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Tests a ray against a convex shape, turns the hit normal to world space and reports the hit to a collector.
// NAME: hkConvexShape_castRayWithCollector

struct hkBool {
    char m_bool;
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct Transform {
    float m[3][4];
};

struct Body {
    char pad_0[0x8];
    Transform* xform; // +0x8
};

struct Input {
    float maxFrac;   // +0x0 (at ro+0x10)
    int key;         // +0x4 (at ro+0x14)
    char pad_8[0x8];
    int key2;        // +0x10 (at ro+0x20)
    char pad_14[0x1c];
    int pad30;       // +0x30 (at ro+0x40)
};

struct Collector {
    virtual void addHit(Body* body, hkVector4* out);
    float m_earlyOutDistance; // +0x4
};

struct RayOutput {
    hkVector4 m_normal; // +0x0
    Input m_input;      // +0x10
};

struct hkConvexShape {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void castRayWithCollector(const void* input, Body* body, Collector* collector);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual hkBool castRay(const void* input, RayOutput* out);
};

void hkConvexShape::castRayWithCollector(const void* input, Body* body, Collector* collector) {
    RayOutput ro;
    ro.m_input.maxFrac = collector->m_earlyOutDistance;
    ro.m_input.key = -1;
    ro.m_input.key2 = -1;
    ro.m_input.pad30 = 0;
    hkBool hit = castRay(input, &ro);
    if (hit.m_bool) {
        Transform* t = body->xform;
        float x = ro.m_normal.x;
        float y = ro.m_normal.y;
        float z = ro.m_normal.z;
        ro.m_normal.x = t->m[1][0] * y + t->m[0][0] * x + t->m[2][0] * z;
        ro.m_normal.y = t->m[1][1] * y + t->m[0][1] * x + t->m[2][1] * z;
        ro.m_normal.z = t->m[1][2] * y + t->m[0][2] * x + t->m[2][2] * z;
        ro.m_normal.w = 0.0f;
        collector->addHit(body, &ro.m_normal);
    }
}
