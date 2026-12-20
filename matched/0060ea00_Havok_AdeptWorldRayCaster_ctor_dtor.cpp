// STATUS: 14.2% new partial from NOFILE (nested calls, /O2 /Gy /EHsc /arch:SSE2)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 0060ea00

struct RayCastTarget_60ea00 {
    int m_id;
    virtual void v0() = 0;
    virtual int v1(int a, int b, int c) = 0;
    virtual int v2(int a) = 0;
    virtual int v3() = 0;
};

struct __declspec(align(16)) RayCaster_60ea00 {
    void* m_vtbl;
    int pad[15];
    int m_f40;
    int m_f44;
    RayCaster_60ea00() : m_vtbl((void*)0x00f304dc), m_f40(0), m_f44(0) {}
    void Cast(int a, int b);
};

struct WorldRef_60ea00 {
    char pad[0x54];
    int m_54;
    char pad2[0x14];
    int m_6c;
};

struct Owner_60ea00 {
    char pad[0x154];
    WorldRef_60ea00* m_world;
    void CastRay(RayCastTarget_60ea00* t);
};

void Owner_60ea00::CastRay(RayCastTarget_60ea00* t) {
    RayCaster_60ea00 rc;
    rc.Cast(m_world->m_54, t->v1(t->m_id, m_world->m_6c, t->v2(t->v3())));
}
