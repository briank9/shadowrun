// STATUS: 97.8% (725/725B, reconstructed from disassembly)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 00ae2040
#include <math.h>

struct hkVec4 {
    float x, y, z, w;
    __forceinline void operator=(const hkVec4& o) {
        x = o.x; y = o.y; z = o.z; w = o.w;
    }
    __forceinline void setCross(const hkVec4& a, const hkVec4& b) {
        float nx = a.y * b.z - a.z * b.y;
        float ny = a.z * b.x - a.x * b.z;
        float nz = a.x * b.y - a.y * b.x;
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline void normalize3() {
        float len2 = x * x + y * y + z * z;
        float inv;
        if (len2 != 0.0f) {
            inv = 1.0f / (float)sqrt(len2);
        } else {
            inv = 0.0f;
        }
        float s = inv; x *= s; y *= s; z *= s; w *= s;
    }
};

struct Obj_00ae2040 {
    char pad0[0x20];
    hkVec4 v20;
    hkVec4 v30;
    hkVec4 v40;
    hkVec4 v50;
    hkVec4 v60;
    hkVec4 v70;

    void setFrames(const hkVec4& a, const hkVec4& b, const hkVec4& c, const hkVec4& d);
};

void Obj_00ae2040::setFrames(const hkVec4& a, const hkVec4& b, const hkVec4& c, const hkVec4& d) {
    v20 = c;
    v20.normalize3();
    v30 = a;
    v30.normalize3();
    v40.setCross(v20, v30);
    v50 = d;
    v50.normalize3();
    v60 = b;
    v60.normalize3();
    v70.setCross(v50, v60);
}
