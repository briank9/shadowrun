// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Takes a rigid body out of the physics world.
// NAME: Havok::RigidBodyGlue::RemoveFromWorld
extern "C" int g_val1;
extern "C" int g_val2;
struct Body {
    void __thiscall rem1(int v);
    void __thiscall rem2(int v);
};
struct Mgr {
    void __thiscall update(int* p, Body* b);
};
struct Entity {
    char pad0[0x154];
    Mgr* mgr;
};
struct RigidBodyGlue {
    char pad0[0x18];
    Body* body;
    char pad1c[2];
    char flag1e;
    char pad1f[9];
    int m_28;
    void __thiscall helper(Entity* p1, int p2);
    void __thiscall vf14(Entity* p1, int p2);
};
// FUNCTION: 006151f0
void __thiscall RigidBodyGlue::vf14(Entity* p1, int p2) {
    helper(p1, p2);
    Body* b = body;
    if (flag1e) {
        b->rem1(g_val1);
        b->rem2(g_val2);
    }
    p1->mgr->update(&p2, b);
    m_28 = 0;
}
