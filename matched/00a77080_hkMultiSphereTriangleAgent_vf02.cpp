// STATUS: PARTIAL (3.7%)
// FUNCTION: 0x00a77080
// FLAGS: /O2 /Gy

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVector4 col0;
    hkVector4 col1;
    hkVector4 col2;
    hkVector4 trans;
};

struct hkTriangleShape {
    char pad00[0x20];
    hkVector4 m_verts[3];
};

struct hkMultiSphereShape {
    char pad00[0x10];
    int m_numSpheres;
    char pad14[0x0c];
    hkVector4 m_spheres[8];
};

struct hkCdBody {
    void* m_shape;
    int m_shapeKey;
    hkTransform* m_motion;
    hkCdBody* m_parent;
};

extern "C" void __cdecl hk_reportMultiSphereTri(void* agent, hkVector4* tri, hkVector4* spheres, int numSpheres, int* out);

struct hkMultiSphereTriangleAgent {
    void vf02(hkCdBody* bodyA, hkCdBody* bodyB, int input, int* output);
};

void hkMultiSphereTriangleAgent::vf02(hkCdBody* bodyA, hkCdBody* bodyB, int input, int* output) {
    hkTriangleShape* tri = (hkTriangleShape*)bodyB->m_shape;
    hkTransform* tb = bodyB->m_motion;
    hkVector4 worldTri[3];
    for (int i = 2; i >= 0; --i) {
        const hkVector4& v = tri->m_verts[i];
        worldTri[i].x = tb->trans.x + v.z * tb->col2.x + v.x * tb->col0.x + v.y * tb->col1.x;
        worldTri[i].y = tb->col2.y * v.z + v.x * tb->col0.y + tb->col1.y * v.y + tb->trans.y;
        worldTri[i].z = v.z * tb->col2.z + v.x * tb->col0.z + tb->col1.z * v.y + tb->trans.z;
        worldTri[i].w = 0.0f;
    }

    hkMultiSphereShape* ms = (hkMultiSphereShape*)bodyA->m_shape;
    hkTransform* ta = bodyA->m_motion;
    hkVector4 worldSpheres[8];
    for (int i = ms->m_numSpheres - 1; i >= 0; --i) {
        const hkVector4& s = ms->m_spheres[i];
        worldSpheres[i].x = ta->trans.x + s.z * ta->col2.x + s.x * ta->col0.x + s.y * ta->col1.x;
        worldSpheres[i].y = ta->col2.y * s.z + s.x * ta->col0.y + ta->col1.y * s.y + ta->trans.y;
        worldSpheres[i].z = s.z * ta->col2.z + s.x * ta->col0.z + ta->col1.z * s.y + ta->trans.z;
        worldSpheres[i].w = s.w;
    }

    hk_reportMultiSphereTri(this, worldTri, worldSpheres, ms->m_numSpheres, output);
}
