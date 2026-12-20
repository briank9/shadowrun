// STATUS: 7.0% (new file from disassembly) multi-sphere dispatch loop
// FUNCTION: 00a91a60
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS-
__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};
struct hkTransform {
    hkVector4 r0, r1, r2, t;
    void setInverse(const hkTransform* other);
};
struct hkSphereShape {
    char pad[0x10];
    float m_radius;
    void setRadius(float r);
};
struct hkSphereElem {
    hkVector4 m_pos;
    float m_radius;
    int pad[3];
};
struct hkMultiSphereShape {
    char pad[0x10];
    int m_numSpheres;
    char pad2[0xc];
    hkSphereElem m_spheres[1]; // +0x20
};
struct hkCdBody {
    hkMultiSphereShape* m_shape;
    unsigned int m_shapeKey;
    hkTransform* m_motion;
};
struct hkShape {
    char pad[0xc];
    int m_type;
};
struct hkCdBodyB {
    hkShape* m_shape;
};
struct hkProcessInput {
    char pad[0x194];
    unsigned char m_matrix[0x400];
};
extern "C" void __cdecl hk_00a91a60(const hkCdBody& bodyA, const hkCdBodyB& bodyB, const hkProcessInput& input, void* output) {
    hkTransform inv;
    inv.setInverse(bodyA.m_motion);
    hkSphereShape sp;
    sp.setRadius(0.0f);
    hkMultiSphereShape* ms = bodyA.m_shape;
    int typeB = bodyB.m_shape->m_type;
    for (int i = 0; i < ms->m_numSpheres; ++i) {
        const hkSphereElem& e = ms->m_spheres[i];
        float px = e.m_pos.x;
        float py = e.m_pos.y;
        float pz = e.m_pos.z;
        float tx = py * inv.r1.x + px * inv.r0.x + pz * inv.r2.x;
        float ty = py * inv.r1.y + px * inv.r0.y + pz * inv.r2.y;
        float tz = py * inv.r1.z + px * inv.r0.z + pz * inv.r2.z;
        inv.t.x = bodyA.m_motion->t.x + tx;
        inv.t.y = bodyA.m_motion->t.y + ty;
        inv.t.z = bodyA.m_motion->t.z + tz;
        inv.t.w = (float)((double)bodyA.m_motion->t.w + 0.0);
        sp.m_radius = e.m_radius;
        hkCdBody tmp;
        tmp.m_shape = (hkMultiSphereShape*)&sp;
        tmp.m_shapeKey = (unsigned int)i;
        tmp.m_motion = &inv;
        typedef void (__cdecl *Fn)(hkCdBody*, const hkCdBodyB&, const hkProcessInput&, void*);
        Fn* table = (Fn*)input.m_matrix;
        int idx = input.m_matrix[typeB] + 0x7b;
        table[idx * 5](&tmp, bodyB, input, output);
    }
}
