// STATUS: 15.4% Havok multi-sphere transform and dispatcher loop (/GS-); x87 schedule differs
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};
struct hkTransform {
    hkVec4 col0, col1, col2, trans;
    hkTransform(const hkTransform* src); // 0xa88c20
};
struct hkSphereShape {
    char pad00[0x0c];
    int m_type;
    float m_radius;
    hkSphereShape(float r); // 0xa51db0
};
struct hkMultiSphereShape {
    char pad00[0x10];
    int m_numSpheres;
    char pad14[0x0c];
    hkVec4 m_spheres[1];
};
struct hkShape {
    char pad00[0x0c];
    int m_type;
};
struct hkCdBody {
    hkShape* m_shape;
    int m_key;
    hkTransform* m_motion;
    hkCdBody* m_parent;
};
struct hkCollisionAgent {
    char pad00[0x0c];
};
struct hkAgentEntry {
    void* f0;
    void* f4;
    void* f8;
    void* fC;
    void (__cdecl *m_getPenetrations)(hkCdBody*, hkCdBody*, void*, void*, void*);
};
struct hkDispatcherVtbl {
    char pad00[0x194];
    unsigned char m_matrix[32][32];
    char pad594[0x40c];
    hkAgentEntry m_entries[1];
};
struct hkDispatcher {
    hkDispatcherVtbl* m_vtbl;
};

// FUNCTION: 00a91d50
void Havok_hk_00a91d50(hkCdBody* bodyA, hkCdBody* bodyB, hkDispatcher* disp, void* input, void* output) {
    hkMultiSphereShape* ms = (hkMultiSphereShape*)bodyA->m_shape;
    hkTransform t(bodyA->m_motion);
    hkSphereShape sphere(0.0f);
    hkCdBody tempBody;
    tempBody.m_shape = (hkShape*)&sphere;
    tempBody.m_motion = &t;
    tempBody.m_parent = bodyA;
    int typeB = bodyB->m_shape->m_type;
    int i = 0;
    if (ms->m_numSpheres > 0) do {
        hkVec4& s = ms->m_spheres[i];
        float sx = s.x, sy = s.y, sz = s.z;
        hkTransform* m = bodyA->m_motion;
        t.trans.x = sx * t.col0.x + sy * t.col1.x + sz * t.col2.x + m->trans.x;
        t.trans.y = sx * t.col0.y + sy * t.col1.y + sz * t.col2.y + m->trans.y;
        t.trans.z = sx * t.col0.z + sy * t.col1.z + sz * t.col2.z + m->trans.z;
        t.trans.w = (float)(m->trans.w + 0.0);
        sphere.m_radius = s.w;
        tempBody.m_key = i;
        unsigned char idx = disp->m_vtbl->m_matrix[sphere.m_type][typeB];
        disp->m_vtbl->m_entries[idx].m_getPenetrations(&tempBody, bodyB, disp, input, output);
        ++i;
    } while (i < ms->m_numSpheres);
}
