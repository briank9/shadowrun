// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy
#include <math.h>

struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b) {}
    operator bool() const { return m_bool != 0; }
};

struct hkQuaternion {
    float x, y, z, w;
    void __thiscall isFinite(hkBool* out) const;
    hkBool* isOk(hkBool* out) const;
};

// FUNCTION: 00b3d4c0
hkBool* hkQuaternion::isOk(hkBool* out) const
{
    isFinite(out);
    float lenSq = y * y + x * x + z * z + w * w;
    float diff = (float)(lenSq - 1.0);
    float absDiff = (float)fabs(diff);
    hkBool ok(absDiff < 0.001f);
    *out = (*out && ok) ? true : false;
    return out;
}
