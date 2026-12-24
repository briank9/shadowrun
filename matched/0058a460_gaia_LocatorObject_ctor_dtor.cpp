// STATUS: MATCH
// DOES: [Map] Creates an empty named place on a map.
// NAME: gaia::LocatorObject::Create
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
extern const float g_zeroF;                      // 0xf1b18c
extern const float g_oneF;                       // 0xf1b190
extern int g_01279c24;
extern void* gaia_LocatorObject_vftable;

struct V4 {
    float x, y, z, w;
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

namespace gaia {
struct Object {
    void* vt;
    int f4, f8;
    Object* ctor_dtor(int g);
};
struct LocatorObject : Object {
    int fc;
    V4 r0, r1, r2;
    LocatorObject* Init() {
        ctor_dtor(g_01279c24);
        vt = &gaia_LocatorObject_vftable;
        fc = 0;
        float z = g_zeroF, o = g_oneF;
        r0.set(o, z, z, z);
        r1.set(o, z, z, z);
        r2.set(o, z, z, z);
        return this;
    }
};
}

// FUNCTION: 0058a460
gaia::LocatorObject* LocatorObject_Create(int tag) {
    __declspec(align(16)) gaia::LocatorObject* p = (gaia::LocatorObject*)Mem_AllocTagged(0x40, tag);
    if (p) return p->Init();
    return 0;
}
