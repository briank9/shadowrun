// STATUS: 47.0% 182/183B; 64-bit handle compare matches, only shr edx,8/test dl,1 vs test ecx,0x100
// FUNCTION: 00612af0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct HandleEntry {
    void* ptr;
    unsigned int handle;
};

extern HandleEntry g_handleTable_011e8cf0[];

struct TargetObj {
    char pad[0x28];
    volatile unsigned int flags28;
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
    char pad0[0x0c];
    unsigned int filter0c;
    unsigned short filter10;
    unsigned short pad12;
    unsigned int handle14;
    char pad1[0x08];
    unsigned char flag20;
    char pad2[0x03];
    int count24;
    int f28;
    Shape** shapes2c;

    void __thiscall base_00618730(Arg0* a, int b, int c);
    void __thiscall vf10(Arg0* a, int b, int c);
};

// FUNCTION: 00612af0
void __thiscall SkeletonGlue::vf10(Arg0* a, int b, int c) {
    base_00618730(a, b, c);
    HandleEntry* ep = &g_handleTable_011e8cf0[handle14 & 0xffff];
    volatile HandleEntry e;
    e.ptr = ep->ptr;
    e.handle = ep->handle;
    unsigned __int64 h1 = e.handle;
    unsigned __int64 h2 = handle14;
    TargetObj* obj = (h1 == h2) ? (TargetObj*)e.ptr : 0;
    if (((obj->flags28 >> 8) & 1) && flag20 != 0 && count24 > 0) {
        unsigned int newFilter = ((unsigned int)filter10 << 16) | filter0c;
        for (int i = 0; i < count24; i++) {
            ShapeInner* si = &shapes2c[i]->inner;
            si->filter1c = newFilter;
            a->world->updateFilter((char*)si + si->offset10, 0, 1);
        }
    }
}
