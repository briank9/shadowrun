// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Copies position, rotation and both speeds of a number of bodies.
// NAME: hkaKeyFrameHierarchyUtility_CopyBodyStates_00b44c80
struct hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct Body {
    char pad_0[0x100];
    hkVector4 m_a;      // 0x100
    char pad_110[0x10];
    hkVector4 m_b;      // 0x120
    char pad_130[0x50];
    hkVector4 m_c;      // 0x180
    hkVector4 m_d;      // 0x190
};

struct BodyList {
    int m_count;
    Body** m_bodies;
};

struct State {
    hkVector4 m_a;
    hkVector4 m_b;
    hkVector4 m_c;
    hkVector4 m_d;
};

// FUNCTION: 00b44c80
void CopyBodyStates(const BodyList* list, State* out)
{
    for (int i = 0; i < list->m_count; i++) {
        Body* b = list->m_bodies[i];
        out[i].m_c = b->m_c;
        out[i].m_d = b->m_d;
        out[i].m_a = b->m_a;
        out[i].m_b = b->m_b;
    }
}
