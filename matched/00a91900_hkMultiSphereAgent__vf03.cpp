// FUNCTION: 0x00a91900
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// STATUS: PARTIAL

struct Vec4 {
    float x, y, z, w;
};

struct Transform {
    Vec4 col0, col1, col2, col3;
    Transform(const void* m);
};

struct SphereShape {
    char pad0[0xc];
    float m_radius;
    SphereShape(float r);
};

struct Body {
    const Vec4* m_shape;
    int m_key;
    const char* m_motion;
    const Body* m_parent;
};

struct Agent {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual void vf0c(const Body* body, void* a, void* b, void* c);
};

struct Entry8 {
    int key;
    Agent* agent;
};

struct hkMultiSphereAgent {
    char pad0[0xc];
    Entry8* m_entries;
    int m_count;

    void vf03(const Body& a, void* b, void* c, void* d);
};

void hkMultiSphereAgent::vf03(const Body& a, void* b, void* c, void* d) {
    const Vec4* spheres = a.m_shape;
    Transform xf(a.m_motion);
    SphereShape sp(0.0f);
    Body sub;
    sub.m_parent = &a;
    sub.m_motion = (const char*)&xf;
    int n = m_count - 1;
    Entry8* e = m_entries;
    if (n >= 0) {
        do {
            const Vec4& s = spheres[e->key + 2];
            const Vec4* tr = (const Vec4*)(a.m_motion + 0x30);
            float x = s.x, y = s.y, z = s.z;
            xf.col3.x = tr->x + (xf.col1.x * y + xf.col0.x * x + xf.col2.x * z);
            xf.col3.y = tr->y + (xf.col1.y * y + xf.col0.y * x + xf.col2.y * z);
            xf.col3.z = tr->z + (xf.col1.z * y + xf.col0.z * x + xf.col2.z * z);
            xf.col3.w = (float)((double)tr->w + 0.0);
            sp.m_radius = s.w;
            sub.m_shape = (const Vec4*)&sp;
            sub.m_key = n;
            e->agent->vf0c(&sub, b, c, d);
            ++e;
            --n;
        } while (n >= 0);
    }
}
