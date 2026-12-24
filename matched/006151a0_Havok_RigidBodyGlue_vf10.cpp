// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Changes the collision filter of a rigid body.
// NAME: Havok::RigidBodyGlue::SetFilter
struct SubFilter {
    char pad0[0x10];
    char offset10;
    char* get() { return (char*)this + offset10; }
};
struct Filter {
    char pad0[0x10];
    SubFilter sub;
};
struct Mgr {
    void __thiscall update(char* p, int a, int b);
};
struct Entity {
    char pad0[0x154];
    Mgr* mgr;
};
struct RigidBodyGlue {
    char pad0[0x18];
    Filter* filter;
    char pad1c[3];
    char flag1f;
    void __thiscall helper(Entity* p1, unsigned p2, unsigned p3);
    void __thiscall vf10(Entity* p1, unsigned p2, unsigned p3);
};
// FUNCTION: 006151a0
void __thiscall RigidBodyGlue::vf10(Entity* p1, unsigned p2, unsigned p3) {
    helper(p1, p2, p3);
    if (p1 && filter && flag1f) {
        p1->mgr->update(filter->sub.get(), 0, 1);
    }
}
