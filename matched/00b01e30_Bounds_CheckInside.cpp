// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether a point lies inside a box face and works out its distance to the face, for the other box.
// NAME: hkBoxBoxCollisionDetection_isInsideFaceB_00b01e30
#include <math.h>
#pragma intrinsic(fabs)

struct hkBool { char b; hkBool(bool v) : b(v) {} };
struct __declspec(align(16)) hkVector4 {
    float q[4];
    inline void setAbs4(const hkVector4& v) {
        q[0] = (float)fabs(v.q[0]); q[1] = (float)fabs(v.q[1]);
        q[2] = (float)fabs(v.q[2]); q[3] = (float)fabs(v.q[3]);
    }
};
struct Input {
    float pad0[4];
    hkVector4 pos;      // 0x10
    float pad20[4];
    float dist;         // 0x30
    float out;          // 0x34
    int idx;            // 0x38
};
struct Box {
    char pad[0x70];
    float arr[12];      // 0x70
    hkVector4 half;     // 0xa0
    hkBool Check(Input* in);
};

// FUNCTION: 00b01e30
hkBool Box::Check(Input* in)
{
    hkVector4 v = in->pos;
    v.q[0] = (float)fabs(v.q[0]);
    v.q[1] = (float)fabs(v.q[1]);
    v.q[2] = (float)fabs(v.q[2]);
    if (v.q[0] < half.q[0] && v.q[1] < half.q[1] && v.q[2] < half.q[2]) {
        int i = in->idx - 4;
        in->out = -in->dist * in->pos.q[i] - arr[i];
        return true;
    }
    return false;
}
