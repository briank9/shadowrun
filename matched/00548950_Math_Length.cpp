// STATUS: MATCH
// DOES: [Math] Creates a turned box from a matrix and half sizes.
// NAME: OrientedBox_FromMatrix
#include <math.h>

struct Vec3 { float x, y, z; };
struct Matrix { char pad_0[0x24]; Vec3 t; };
struct Quat {
    float x, y, z, w;
    void FromMatrix(const Matrix& m);
};

struct Xform {
    Vec3 pos;      // +0
    float len;     // +0xc
    Quat rot;      // +0x10
    Vec3 scale;    // +0x20
    Xform* Set(const Matrix& m, const Vec3& s);
};

// FUNCTION: 00548950
Xform* Xform::Set(const Matrix& m, const Vec3& s)
{
    pos.x = m.t.x;
    pos.y = m.t.y;
    pos.z = m.t.z;
    float l2 = (float)((double)s.x * s.x + (double)s.y * s.y + (double)s.z * s.z);
    len = (float)sqrt((double)l2);
    rot.FromMatrix(m);
    scale.x = s.x;
    scale.y = s.y;
    scale.z = s.z;
    return this;
}
