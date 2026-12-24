// STATUS: MATCH
// DOES: [Objects] Returns the place and direction of an object.
// NAME: Adept::Entity::GetTransform
struct Vec4 {
    float x, y, z, w;
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct Mat34 {
    Vec4 r0, r1, r2;
};
struct Obj {
    char pad_0[0x90];
    Mat34 m;        // +0x90
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

namespace Adept {
struct Entity {
    char pad_0[0x60];
    unsigned h;     // +0x60
    Mat34 vf23();
};

// FUNCTION: 0052b0e0
Mat34 Entity::vf23() {
    return Resolve(&g_HandleTable[h & 0xffff], h)->m;
}
}
