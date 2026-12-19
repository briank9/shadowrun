// STATUS: 17.4% Transform init + castRay; EH frame/member offsets differ
// FUNCTION: 00596030
// FLAGS: /O2 /Gy /EHsc
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct Transform {
    float m[16];
    void applyHalfScale();
};

struct Collector {
    virtual ~Collector();
    float m_dist;
    char m_hit;
    char pad[0x23];
    float m_dist2;
    Transform m_xf;
};

struct World {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void vf0b();
    virtual void vf0c();
    virtual void castRay(Collector* c);
};

extern "C" void __cdecl copyWithZeroTail(Vec4* out, const void* in);

struct Owner {
    char pad[0x10];
    World* m_world;
    bool cast(const void* p1);
};

bool Owner::cast(const void* p1) {
    Vec4 pos;
    copyWithZeroTail(&pos, p1);
    Collector col;
    col.m_xf.m[0] = 1.0f; col.m_xf.m[1] = 0.0f; col.m_xf.m[2] = 0.0f; col.m_xf.m[3] = 0.0f;
    col.m_xf.m[4] = 0.0f; col.m_xf.m[5] = 1.0f; col.m_xf.m[6] = 0.0f; col.m_xf.m[7] = 0.0f;
    col.m_xf.m[8] = 0.0f; col.m_xf.m[9] = 0.0f; col.m_xf.m[10] = 1.0f; col.m_xf.m[11] = 0.0f;
    col.m_xf.m[12] = pos.x; col.m_xf.m[13] = pos.y; col.m_xf.m[14] = pos.z; col.m_xf.m[15] = pos.w;
    col.m_xf.applyHalfScale();
    col.m_hit = 0;
    col.m_dist2 = 3.40282e38f;
    col.m_dist = 3.40282e38f;
    m_world->castRay(&col);
    return (*(char*)&col.m_dist) == 0;
}
