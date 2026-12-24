// STATUS: MATCH
// FILLER: volatile on the handle entry is a no-code knob for the store order; not proven to be in the original.
// FUNCTION: 00612af0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Changes the collision filter of all bodies of a skeleton.
// NAME: Havok::SkeletonGlue::SetFilter

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct HandleEntry { void* ptr; unsigned tag; };
extern HandleEntry g_handleTable[];
__forceinline void* Resolve(volatile HandleEntry* q, const unsigned& h) {
    void* o = q->ptr;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.ptr = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.ptr;
    return 0;
}
struct TargetObj {
    char pad[0x28];
    unsigned int flags28; bool Is8() const { return (flags28 >> 8) & 1; }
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
    TargetObj* obj = (TargetObj*)Resolve(&g_handleTable[handle14 & 0xffff], handle14);
    if (obj->Is8() && flag20 != 0 && count24 > 0) {
        unsigned int newFilter = ((unsigned int)filter10 << 16) | filter0c;
        for (int i = 0; i < count24; i++) {
            ShapeInner* si = &shapes2c[i]->inner;
            si->filter1c = newFilter;
            a->world->updateFilter((char*)si + si->offset10, 0, 1);
        }
    }
}
