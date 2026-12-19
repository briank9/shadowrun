// FUNCTION: 0x00a77390
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkTransform {
    float m[4][4];
};

struct hkTriangle {
    char pad00[0x10];
    float m_radius;     // 0x10
    char pad14[0x0c];
    hkVec4 m_verts[3];  // 0x20, 0x30, 0x40
};

struct hkConvexShape {
    char pad00[0x10];
    int m_numVerts;     // 0x10
    char pad14[0x0c];
    hkVec4 m_verts[1];  // 0x20
};

struct hkBody {
    void* m_shape;      // 0x00
    int pad04;
    hkTransform* m_tx;  // 0x08
};

struct hkOutput {
    virtual void vf00();
    virtual void addCollision(hkBody* a, hkBody* b); // 0x04
};

extern "C" void __cdecl hk_00af9020(const hkVec4* triVerts, hkVec4* outPlane); // 0xaf9020
extern "C" void __cdecl Geom_TriangleSideTest(const hkVec4* v, const hkVec4* triVerts, const hkVec4* plane, hkVec4* out); // 0xaf95f0

static __forceinline void transformPoint(hkVec4& out, const hkTransform& t, const hkVec4& v) {
    float x = v.x;
    float y = v.y;
    float z = v.z;
    out.x = t.m[0][0] * x + t.m[1][0] * y + t.m[2][0] * z + t.m[3][0];
    out.y = t.m[0][1] * x + t.m[1][1] * y + t.m[2][1] * z + t.m[3][1];
    out.z = t.m[0][2] * x + t.m[1][2] * y + t.m[2][2] * z + t.m[3][2];
    out.w = 0.0f;
}

void hk_00a77390(hkBody* bodyA, hkBody* bodyB, void* a3, hkOutput* out) {
    (void)a3;
    hkTriangle* tri = (hkTriangle*)bodyB->m_shape;
    hkTransform tB = *bodyB->m_tx;
    hkVec4 triWorld[3];
    for (int i = 2; i >= 0; --i) {
        transformPoint(triWorld[i], tB, tri->m_verts[i]);
    }

    hkConvexShape* shp = (hkConvexShape*)bodyA->m_shape;
    int numVerts = shp->m_numVerts;
    hkTransform tA = *bodyA->m_tx;
    hkVec4 vertsWorld[32];
    for (int i = numVerts - 1; i >= 0; --i) {
        transformPoint(vertsWorld[i], tA, shp->m_verts[i]);
    }

    hkVec4 plane;
    hk_00af9020(triWorld, &plane);
    for (int i = 0; i < numVerts; ++i) {
        float thresh = shp->m_verts[i].w + tri->m_radius;
        hkVec4 res;
        Geom_TriangleSideTest(&vertsWorld[i], triWorld, &plane, &res);
        if (res.w > thresh) {
            out->addCollision(bodyA, bodyB);
            return;
        }
    }
}
