// FUNCTION: 0x00a921e0
// STATUS: 7.0% (hkMultiSphereAgent ctor partial)
// FLAGS: /O2 /Gy

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkMat3 {
    hkVec4 c0, c1, c2;
    hkMat3() {}
    void set(const void* rot);
};

struct hkTransform {
    hkMat3 m_rot;
    hkVec4 m_pos;
};

struct hkSphereShape {
    hkSphereShape(float r);
    char pad[0x0c];
    int m_type;
    float m_radius;
};

struct Entry {
    int m_index;
    void* m_agent;
};

struct InplaceArr {
    Entry* m_data;
    int m_size;
    unsigned int m_cap;
    Entry m_storage[4];
    void reserve(int n, int elemSize);
};

struct MultiSphereShape {
    char pad[0x10];
    int m_numSpheres;
    char pad2[0x0c];
    hkVec4 m_spheres[1];
};

struct Body {
    void* m_shape;
    void* m_pad;
    hkTransform* m_xf;
};

struct ShapeKey {
    char pad[0x0c];
    int m_type;
};

struct BodyB {
    ShapeKey* m_shape;
};

struct AgentMgr {
    void* m_table;
    char pad[0x0c];
    unsigned char m_flag;
};

struct hkCdBody {
    hkCdBody* m_parent;
    int m_key;
    hkTransform* m_xf;
    void* m_shape;
};

struct hkMultiSphereAgent {
    void* m_vt;              // 0x00
    unsigned short m_size;   // 0x04
    unsigned short m_ref;    // 0x06
    void* m_contactMgr;      // 0x08
    InplaceArr m_agents;     // 0x0c

    hkMultiSphereAgent(Body* a, BodyB* b, AgentMgr* mgr, void* contactMgr);
};

extern void* g_msAgentVft;
extern void __cdecl Buffer_ReallocWithCopy(void* arr, int newCap, int elemSize);

hkMultiSphereAgent::hkMultiSphereAgent(Body* a, BodyB* b, AgentMgr* mgr, void* contactMgr) {
    m_contactMgr = contactMgr;
    m_ref = 1;
    m_vt = &g_msAgentVft;
    m_agents.m_data = m_agents.m_storage;
    m_agents.m_size = 0;
    m_agents.m_cap = 0x80000004;

    MultiSphereShape* ms = (MultiSphereShape*)a->m_shape;
    int n = ms->m_numSpheres;
    int cap = m_agents.m_cap & 0x3fffffff;
    if (cap < n) {
        int nc = cap * 2;
        if (n >= nc) nc = n;
        Buffer_ReallocWithCopy(&m_agents, nc, 8);
    }

    hkSphereShape sphere(0.0f);
    hkMat3 rot;
    rot.set(&a->m_xf->m_rot);
    hkCdBody cdBody;
    cdBody.m_parent = (hkCdBody*)a;
    cdBody.m_shape = &sphere;

    for (int i = 0; i < n; i++) {
        const hkVec4& sp = ms->m_spheres[i];
        hkTransform* xf = a->m_xf;
        hkVec4 t;
        t.x = sp.y * rot.c1.x + sp.x * rot.c0.x + sp.z * rot.c2.x;
        t.y = sp.y * rot.c1.y + sp.x * rot.c0.y + sp.z * rot.c2.y;
        t.z = sp.y * rot.c1.z + sp.x * rot.c0.z + sp.z * rot.c2.z;

        hkTransform sxf;
        sxf.m_rot.c0.x = xf->m_rot.c0.x + t.x; sxf.m_rot.c0.y = xf->m_rot.c0.y + t.y;
        sxf.m_rot.c0.z = xf->m_rot.c0.z + t.z; sxf.m_rot.c0.w = xf->m_rot.c0.w + 0.0f;
        sxf.m_rot.c1.x = xf->m_rot.c1.x + t.x; sxf.m_rot.c1.y = xf->m_rot.c1.y + t.y;
        sxf.m_rot.c1.z = xf->m_rot.c1.z + t.z; sxf.m_rot.c1.w = xf->m_rot.c1.w + 0.0f;
        sxf.m_rot.c2.x = xf->m_rot.c2.x + t.x; sxf.m_rot.c2.y = xf->m_rot.c2.y + t.y;
        sxf.m_rot.c2.z = xf->m_rot.c2.z + t.z; sxf.m_rot.c2.w = xf->m_rot.c2.w + 0.0f;

        sphere.m_radius = sp.w;
        Entry* e = &m_agents.m_data[m_agents.m_size++];
        char* tbl = (char*)mgr->m_table;
        char* row = tbl + (mgr->m_flag ? 0x594 : 0x194);
        unsigned char idx = *(unsigned char*)(row + sphere.m_type * 0x20 + b->m_shape->m_type);
        typedef void* (__cdecl *CreateFn)(void*, void*, void*, void*);
        CreateFn fn = *(CreateFn*)(tbl + 0x994 + idx * 0x14);
        cdBody.m_key = i;
        cdBody.m_xf = &sxf;
        e->m_index = i;
        e->m_agent = fn(&cdBody, b, mgr, contactMgr);
    }
}
