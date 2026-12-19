// STATUS: 7.1%
// FLAGS: /O2 /Gy
// FUNCTION: 00a91ee0 ?vf02@hkMultiSphereAgent@@QAEXPAUhkCdBody@@HHPAD@Z

struct hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVector4 col0;
    hkVector4 col1;
    hkVector4 col2;
    hkVector4 trans;
};

struct hkCdBody {
    void* m_shape;
    int m_shapeKey;
    hkTransform* m_motion;
};

struct hkSphereShape {
    char pad[0x14];
    float m_radius;
};

struct hkCdBodyTemp {
    hkSphereShape* m_shape;
    int m_shapeKey;
    hkTransform* m_motion;
    hkCdBody* m_parent;
};

struct hkAgentEntry {
    int m_index;
    void* m_agent;
};

struct hkMultiSphereAgent {
    char pad[0x0c];
    hkAgentEntry* m_agents;
    int m_numSpheres;

    void vf02(hkCdBody* body, int a2, int a3, char* a4);
};

static __forceinline void hkTransform_set(hkTransform* dst, const hkTransform* src) {
    typedef void (__thiscall *Fn)(hkTransform*, const hkTransform*);
    ((Fn)0x00a88c20)(dst, src);
}

static __forceinline void hkSphereShape_ctor(hkSphereShape* s, float r) {
    typedef void (__thiscall *Fn)(hkSphereShape*, float);
    ((Fn)0x00a51db0)(s, r);
}

void hkMultiSphereAgent::vf02(hkCdBody* body, int a2, int a3, char* a4) {
    hkVector4* spheres = (hkVector4*)((char*)body->m_shape + 0x20);
    hkTransform t;
    hkTransform_set(&t, body->m_motion);
    hkSphereShape sphere;
    hkSphereShape_ctor(&sphere, 0.0f);

    hkAgentEntry* entry = m_agents;
    hkCdBodyTemp temp;
    temp.m_motion = &t;
    temp.m_parent = body;

    for (int i = m_numSpheres - 1; i >= 0; --i) {
        const hkVector4& s = spheres[entry->m_index];
        float x = s.x;
        float y = s.y;
        float z = s.z;
        const hkVector4& tr = body->m_motion->trans;
        float rx = t.col0.x * x + t.col1.x * y + t.col2.x * z;
        float ry = t.col0.y * x + t.col1.y * y + t.col2.y * z;
        float rz = t.col0.z * x + t.col1.z * y + t.col2.z * z;
        t.trans.x = tr.x + rx;
        t.trans.y = tr.y + ry;
        t.trans.z = tr.z + rz;
        t.trans.w = tr.w + 0.0;
        sphere.m_radius = s.w;
        temp.m_shape = &sphere;
        temp.m_shapeKey = i;
        void* agent = entry->m_agent;
        typedef void (__thiscall *VFn)(void*, hkCdBodyTemp*, int, int, char*);
        VFn fn = (*(VFn**)agent)[0x08 / 4];
        fn(agent, &temp, a2, a3, a4);
        if (a4[4] != 0) {
            break;
        }
        ++entry;
    }
}
