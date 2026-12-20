// FUNCTION: 00612a30
// STATUS: 30.0% partial (180/180B)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct HandleEntry {
    void* ptr;
    unsigned int handle;
};
#define g_handleTable_011e8cf0 ((HandleEntry*)0x011e8cf0)

static __forceinline void* ResolveHandle(unsigned int h) {
    volatile HandleEntry e;
    HandleEntry* p = &g_handleTable_011e8cf0[h & 0xffff];
    e.ptr = p->ptr;
    e.handle = p->handle;
    return ((unsigned __int64)e.handle == (unsigned __int64)h) ? e.ptr : 0;
}

struct TargetObj {
    char pad[0x28];
    unsigned int flags28;
};
struct ShapeInner {
    char pad0[0x10];
    signed char offset10;
    char pad1[0x0b];
    unsigned int filter1c;
};
struct Shape {
    char pad1[0x10];
    ShapeInner inner;
};
struct PhysicsWorld {
    void __thiscall updateFilter(void* entity, int a, int b);
};
struct Arg0 {
    char pad[0x154];
    PhysicsWorld* world;
};
struct SkeletonGlue {
    char pad0[0x14];
    unsigned int handle14;
    char pad1[0x08];
    unsigned char flag20;
    char pad2[0x03];
    int count24;
    int f28;
    Shape** shapes2c;
    void __thiscall base_00618710(Arg0* a, unsigned short b);
    void __thiscall vf0F(Arg0* a, unsigned short b);
};
void __thiscall SkeletonGlue::vf0F(Arg0* a, unsigned short b) {
    base_00618710(a, b);
    TargetObj* obj = (TargetObj*)ResolveHandle(handle14);
    if (obj && ((obj->flags28 >> 8) & 1) && flag20 != 0 && count24 > 0) {
        unsigned int hi = shapes2c[0]->inner.filter1c >> 16;
        unsigned int newFilter = (hi << 16) | b;
        for (int i = 0; i < count24; i++) {
            ShapeInner* si = &shapes2c[i]->inner;
            si->filter1c = newFilter;
            a->world->updateFilter((char*)si + si->offset10, 0, 1);
        }
    }
}
