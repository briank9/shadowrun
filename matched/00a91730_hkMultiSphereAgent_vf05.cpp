// FUNCTION: 0x00a91730
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// STATUS: PARTIAL

struct Vec4 {
    float x, y, z, w;
};

struct Mat4 {
    Vec4 c0, c1, c2, c3;
};

struct Transform {
    Mat4 m;
    Transform(Mat4* src);
};

struct SphereShape {
    char pad0[0x0c];
    float m_radius;
    SphereShape(float r);
};

struct Collidable {
    char pad0[0x08];
    Mat4* m_transform;
    Vec4* getSpheres();
};

struct Agent {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void vf14(void* input, void* b, void* c, void* d);
};

struct Entry {
    int m_idx;
    Agent* m_agent;
};

struct EntryArr {
    Entry* m_data;
    int m_size;
};

struct Input {
    void* m_bodyA;
    int m_idx;
    void* m_mat;
};

struct hkMultiSphereAgent {
    char pad0[0x0c];
    EntryArr m_entries;

    void vf05(Collidable* colA, void* b, void* c, void* d);
};

void hkMultiSphereAgent::vf05(Collidable* colA, void* b, void* c, void* d) {
    Transform tr(colA->m_transform);
    SphereShape sp(0.0f);
    Vec4* spheres = (Vec4*)colA->getSpheres();
    Mat4 out;
    Input in;
    in.m_bodyA = &sp;
    in.m_mat = &tr;
    for (int i = m_entries.m_size - 1; i >= 0; --i) {
        Entry* e = &m_entries.m_data[i];
        Vec4* s = &spheres[e->m_idx + 2];
        Mat4* m = colA->m_transform;
        out.c3.x = m->c3.x + tr.m.c0.x * s->x + tr.m.c1.x * s->y + tr.m.c2.x * s->z;
        out.c3.y = m->c3.y + tr.m.c0.y * s->x + tr.m.c1.y * s->y + tr.m.c2.y * s->z;
        out.c3.z = m->c3.z + tr.m.c0.z * s->x + tr.m.c1.z * s->y + tr.m.c2.z * s->z;
        out.c3.w = m->c3.w;
        sp.m_radius = s->w;
        in.m_idx = i;
        e->m_agent->vf14(&in, b, c, d);
    }
}
