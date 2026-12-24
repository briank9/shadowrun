// STATUS: MATCH
// DOES: [Particles] Creates a running tracer.
// NAME: PixelStorm::TracerInstance::TracerInstance
#include <string.h>
extern char PixelStorm_TracerInstance_vftable;
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& ZeroA() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
inline const Vec3& ZeroB() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
struct LayerInstance {
    void* vptr;
    char pad_4[0x11c];
    void ctor_dtor(int x);
};
struct TracerInstance : LayerInstance {
    int field_120[16];
    bool flag_160;
    float field_164;
    float field_168;
    Vec3 a;
    Vec3 b;
    Vec3 c;
    TracerInstance* Init(int x);
};
// FUNCTION: 006b7210
TracerInstance* TracerInstance::Init(int x) {
    ctor_dtor(x);
    vptr = &PixelStorm_TracerInstance_vftable;
    memset(field_120, 0, 0x40);
    flag_160 = true;
    field_164 = 0.0f;
    field_168 = 0.0f;
    a = ZeroA();
    b = ZeroB();
    c.x = 0.0f;
    c.y = 0.0f;
    c.z = 0.0f;
    return this;
}
