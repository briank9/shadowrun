// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Math] Works out the reverse of a quaternion: turns the signs of the first three values.
// NAME: hkQuaternion_setInverse_00b3d410
// Thiscall-style copy with negation (x87): dst[0..2] = -src[0..2]; the dead dst[3] = -src[3] store is then overwritten by
// dst[3] = src[3] (the temp is read before the stores and written last).
#include <intrin.h>
// FUNCTION: 00b3d410 ?NegCopy@Vec4b3d410@@QAEXPBU1@@Z
struct Vec4b3d410 {
    float x, y, z, w;
    void NegCopy(const Vec4b3d410* s);
};
void Vec4b3d410::NegCopy(const Vec4b3d410* s)
{
    float t = s->w;
    x = -s->x;
    y = -s->y;
    z = -s->z;
    w = -s->w;
    _ReadWriteBarrier();
    w = t;
}
