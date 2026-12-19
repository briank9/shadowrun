// STATUS: PARTIAL (0.9%)
// FUNCTION: 0x0060f000
// FLAGS: /O2 /Gy

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct AdeptInput {
    virtual void vf00();
    virtual const hkAabb* getAabb();
    int m_field04;
};

struct AdeptWorld {
    char pad00[0x54];
    int* m_broadPhase; // +0x54
};

struct AdeptWorldRayCaster {
    char pad00[0x154];
    AdeptWorld* m_world; // +0x154

    virtual ~AdeptWorldRayCaster();
    AdeptWorldRayCaster(AdeptInput* input);
};

AdeptWorldRayCaster::AdeptWorldRayCaster(AdeptInput* input) {
    const hkAabb* a = input->getAabb();
    int* bp = m_world->m_broadPhase;
    (void)bp;
    hkAabb merged;
    merged.m_min.x = (a->m_min.x < a->m_max.x) ? a->m_min.x : a->m_max.x;
    merged.m_min.y = (a->m_min.y < a->m_max.y) ? a->m_min.y : a->m_max.y;
    merged.m_min.z = (a->m_min.z < a->m_max.z) ? a->m_min.z : a->m_max.z;
    merged.m_min.w = (a->m_min.w < a->m_max.w) ? a->m_min.w : a->m_max.w;
    merged.m_max.x = (a->m_max.x >= a->m_min.x) ? a->m_max.x : a->m_min.x;
    merged.m_max.y = (a->m_max.y >= a->m_min.y) ? a->m_max.y : a->m_min.y;
    merged.m_max.z = (a->m_max.z >= a->m_min.z) ? a->m_max.z : a->m_min.z;
    merged.m_max.w = (a->m_max.w >= a->m_min.w) ? a->m_max.w : a->m_min.w;
    (void)merged;
}
