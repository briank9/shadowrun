// STATUS: MATCH (static noinline Quat_Set in same file for esi register ABI)
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the quaternion of a rotation matrix and brings it to length 1.
// NAME: hkQuaternion_setAndNormalize
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal v[4];
    hkReal& operator()(int i) { return v[i]; }
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    const hkReal& operator()(int r, int c) const { return (&m_col0)[c].v[r]; }
};
struct hkRotation : hkMatrix3 {};
struct hkQuaternion {
    hkVector4 m_vec;
    void normalize();
    void setAndNormalize(const hkRotation& r);
};
namespace hkMath { inline hkReal sqrt(hkReal r) { return hkReal(::sqrt(r)); } }

static __declspec(noinline) void Quat_Set(hkQuaternion* q, const hkRotation& r)
{
    hkVector4 m_vec;
    hkReal trace = r(0,0) + r(1,1) + r(2,2);
    if (trace > 0) {
        hkReal s = hkMath::sqrt(trace + 1.0f);
        hkReal t = 0.5f / s;
        m_vec(0) = (r(2,1) - r(1,2)) * t;
        m_vec(1) = (r(0,2) - r(2,0)) * t;
        m_vec(2) = (r(1,0) - r(0,1)) * t;
        m_vec(3) = 0.5f * s;
    } else {
        const int next[] = {1, 2, 0};
        int i = 0;
        if (r(1,1) > r(0,0)) i = 1;
        if (r(2,2) > r(i,i)) i = 2;
        int j = next[i];
        int k = next[j];
        hkReal s = hkMath::sqrt(r(i,i) - (r(j,j) + r(k,k)) + 1.0f);
        hkReal t = 0.5f / s;
        m_vec(i) = 0.5f * s;
        m_vec(3) = (r(k,j) - r(j,k)) * t;
        m_vec(j) = (r(j,i) + r(i,j)) * t;
        m_vec(k) = (r(k,i) + r(i,k)) * t;
    }
    q->m_vec = m_vec;
}

// FUNCTION: 00b3d700 ?setAndNormalize@hkQuaternion@@QAEXABUhkRotation@@@Z
void hkQuaternion::setAndNormalize(const hkRotation& r)
{
    Quat_Set(this, r);
    normalize();
}
