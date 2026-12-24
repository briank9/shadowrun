// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Puts a character at a new place and stops it.
// NAME: Havok::CharacterPhantomGlue::SetTransform
extern float g_zero;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

extern "C" void Struct_CopyWithZeroTail(Vec4* dst, const Vec3* src);

struct FilterMgr {
    void updateFilter(void* p, int flag);
};

struct PhantomBase {
    char pad00[0x10];
    signed char f10;
    inline void* getTarget() { return (char*)this + f10; }
};

struct PhantomBody {
    char pad00[0x08];
    FilterMgr* f08;
    char pad0c[0x04];
    PhantomBase m_base;
};

struct SubObj {
    bool hasActiveState();
    void onEvent(int a, int b, int c, int d, int e);
};

struct PhysObj {
    void setPos(Vec4* p);
    void setVel(Vec4* v);
};

struct CharacterPhantomGlue {
    char pad00[0x18];
    PhantomBody* f18;
    char pad1c[3];
    unsigned char f1f;
    char pad20[0x28];
    PhysObj* f48;
    char pad4c[0x40];
    SubObj* f8c;

    void base_vf15(int a, int b, int c, int d);
    void vf15(int a, int b, int c, int d);
};

// FUNCTION: 0062ca50
void CharacterPhantomGlue::vf15(int a, int b, int c, int d) {
    base_vf15(a, b, c, d);
    Vec3 tmp;
    tmp.x = *(float*)(a + 0x24);
    tmp.y = *(float*)(a + 0x28);
    tmp.z = *(float*)(a + 0x2c);
    Vec4 pos;
    Struct_CopyWithZeroTail(&pos, &tmp);
    f48->setPos(&pos);
    static Vec3 s_zero(g_zero, g_zero, g_zero);
    Vec4 vel;
    Struct_CopyWithZeroTail(&vel, &s_zero);
    f48->setVel(&vel);
    if (f8c && f8c->hasActiveState()) {
        f8c->onEvent(a, b, c, d, 1);
    }
    if (f18 && f1f) {
        f18->f08->updateFilter(f18->m_base.getTarget(), 1);
    }
}
