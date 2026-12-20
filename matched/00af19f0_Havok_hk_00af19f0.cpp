// STATUS: PARTIAL (12.6%)
// FLAGS: /O2 /Gy /EHsc
struct __declspec(align(16)) hkVec4_af {
    float x, y, z, w;
};

struct hkAabb_af {
    hkVec4_af m_min;
    hkVec4_af m_max;
};

struct hkTree_af {
    char pad0[0x10];
    hkVec4_af m_offset; // +0x10 (m_offset.w = scale)
    void* m_root;       // +0x20
};

struct hkQuery_af {
    char pad0[0x10];
    const hkTree_af* m_tree; // +0x10
    float m_invScale;        // +0x14
    char pad18[0x08];
    float m_ray[10];         // +0x20..+0x47
    char pad48[0x08];
    unsigned char m_hit;     // +0x50
    char pad51[0x03];
    float m_earlyExit;       // +0x54
    int m_userData;          // +0x58
    char pad5c[0x08];
    int m_collector;         // +0x64

    void Query(unsigned char* outHit, int collector, const hkTree_af* tree, const float* ray, int userData);
    void Recurse(void* stack, void* node, const hkAabb_af* box, int flags); // 0xaf0870
};

// FUNCTION: 00af19f0
void hkQuery_af::Query(unsigned char* outHit, int collector, const hkTree_af* tree, const float* ray, int userData) {
    m_earlyExit = 1.0f;
    m_userData = userData;
    m_collector = collector;
    m_tree = tree;
    void* root = tree->m_root;
    __declspec(align(16)) hkVec4_af zero;
    zero.x = 0.0f; zero.y = 0.0f; zero.z = 0.0f; zero.w = 0.0f;
    m_invScale = 1.0f / tree->m_offset.w;
    float s = (float)(tree->m_offset.w * 1.52587890625e-05);
    hkAabb_af box;
    box.m_min.x = (ray[0] - tree->m_offset.x) * s;
    box.m_min.y = (ray[1] - tree->m_offset.y) * s;
    box.m_min.z = (ray[2] - tree->m_offset.z) * s;
    box.m_min.w = (ray[3] - tree->m_offset.w) * s;
    box.m_max.x = (ray[4] - tree->m_offset.x) * s;
    box.m_max.y = (ray[5] - tree->m_offset.y) * s;
    box.m_max.z = (ray[6] - tree->m_offset.z) * s;
    box.m_max.w = (ray[7] - tree->m_offset.w) * s;
    for (int i = 0; i < 10; ++i) {
        m_ray[i] = ray[i];
    }
    m_hit = 0;
    __declspec(align(16)) int extra[3];
    extra[0] = 0; extra[1] = 0; extra[2] = 0;
    Recurse(&zero, root, &box, 0);
    *outHit = m_hit;
}
