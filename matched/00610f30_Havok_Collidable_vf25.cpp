// STATUS: MATCH
// FUNCTION: 00610f30
// FLAGS: /O2 /Gy /EHsc /MD /arch:SSE2
// DOES: [Physics] Puts an object at a new place at rest: calls virtual function 79 with zero for both speeds.
// NAME: Havok::Collidable::SetTransform
extern const float g_zero_f1b18c;
struct Vec3 {
    float x, y, z;
    Vec3() : x(g_zero_f1b18c), y(g_zero_f1b18c), z(g_zero_f1b18c) {}
};
struct BaseVtbl {
    void* pad[0x13c / 4];
    void (__thiscall *call13c)(void*, void*, const Vec3*, const Vec3*, void*);
};
struct Collidable {
    BaseVtbl* vtbl;
    void vf25(void* a, void* b);
};
static inline const Vec3& ZeroVec() {
    static const Vec3 z;
    return z;
}
void Collidable::vf25(void* a, void* b) {
    vtbl->call13c(this, a, &ZeroVec(), &ZeroVec(), b);
}
