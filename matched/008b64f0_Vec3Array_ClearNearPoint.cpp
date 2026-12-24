// STATUS: MATCH
// DOES: [Bots] Forgets the place of a strangle crystal, so that bots may plant one there again.
// NAME: sr::srMission::ForgetCrystalPlace
#include <math.h>
#pragma intrinsic(fabs)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};

struct Obj {
    char pad_0[0x1d0];
    Vec3* data;      // +0x1d0
    int count;       // +0x1d4
    void ClearNearPoint(const Vec3& p);
};

// FUNCTION: 008b64f0
void Obj::ClearNearPoint(const Vec3& p) {
    for (int i = 0; i < count; i++) {
        if (fabsf(data[i].x - p.x) < 0.5f && fabsf(data[i].y - p.y) < 0.5f && fabsf(data[i].z - p.z) < 0.5f)
            data[i] = Vec3::Max();
    }
}
