// STATUS: 58.9%
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FUNCTION: 00612a30
struct HandleEntry_61d {
    void* ptr;
    unsigned int handle;
};

extern HandleEntry_61d g_HandleTable_61[];

struct TargetObj_61d {
    char pad[0x28];
    unsigned int flags28;
};

struct ShapeInner_61d {
    char pad0[0x10];
    signed char offset10;
    char pad1[0x0b];
    unsigned int filter1c;
};

struct Shape_61d {
    char pad1[0x10];
    ShapeInner_61d inner;
};

struct PhysicsWorld_61d {
    void __thiscall updateFilter(void* entity, int a, int b);
};

struct Arg0_61d {
    char pad[0x154];
    PhysicsWorld_61d* world;
};

struct SkeletonGlue_61d {
    char pad0[0x14];
    unsigned int handle14;
    char pad1[0x08];
    unsigned char flag20;
    char pad2[0x03];
    int count24;
    int f28;
    Shape_61d** shapes2c;

    void __thiscall base_00618710(Arg0_61d* a, unsigned int b);
    void __thiscall vf0F(Arg0_61d* a, unsigned int b);
};

static __forceinline TargetObj_61d* Resolve61d(unsigned int h) {
    HandleEntry_61d* p = &g_HandleTable_61[h & 0xffff];
    volatile HandleEntry_61d e;
    e.ptr = p->ptr;
    e.handle = p->handle;
    unsigned __int64 a = (unsigned int)e.handle;
    unsigned __int64 b = (unsigned int)h;
    return (a == b) ? (TargetObj_61d*)e.ptr : 0;
}

void __thiscall SkeletonGlue_61d::vf0F(Arg0_61d* a, unsigned int b) {
    base_00618710(a, b);
    TargetObj_61d* obj = Resolve61d(handle14);
    if (obj && ((obj->flags28 >> 8) & 1) && flag20 != 0 && count24 > 0) {
        unsigned short hi = *(unsigned short*)((char*)shapes2c[0] + 0x2e);
        unsigned int newFilter = ((unsigned int)hi << 16) | b;
        for (int i = 0; i < count24; i++) {
            ShapeInner_61d* si = &shapes2c[i]->inner;
            si->filter1c = newFilter;
            a->world->updateFilter((char*)si + si->offset10, 0, 1);
        }
    }
}
