// STATUS: MATCH
// DOES: [Physics] Adds an upright plane for a slope that is too steep, so that the character cannot walk up.
// NAME: hkCharacterProxy_addMaxSlopePlane
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } };

typedef float hkSimdReal;
namespace hkMath { __forceinline hkReal sqrt(hkReal r){ return (hkReal)::sqrt(r);} __forceinline hkReal sqrtInverse(hkReal r){ return 1.0f/hkMath::sqrt(r);} }
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    inline hkReal dot3(const hkVector4& a) const { return J_(x * a.x + y * a.y + z * a.z); }
    inline void addMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = rs; x += r * a.x; y += r * a.y; { hkReal& q = z; q += r * a.z; } w += r * a.w; }
    inline void mul4(hkSimdReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal lengthInverse3() const {  hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};

struct hkSurfaceConstraintInfo {
    hkVector4 m_plane;
    hkVector4 m_velocity;
    hkReal m_staticFriction;
    hkReal m_extraUpStaticFriction;
    hkReal m_extraDownStaticFriction;
    hkReal m_dynamicFriction;
    int m_priority;
    hkSurfaceConstraintInfo& operator=(const hkSurfaceConstraintInfo& o);
};

struct hkArrayBase;
void _reserveMore(void* arr, int elemSize);

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    inline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    inline T& operator[](int i) { return m_data[i]; }
    inline T& expandOne() {
        if (m_size == getCapacity()) _reserveMore(this, sizeof(T));
        return m_data[m_size++];
    }
};

struct AW { hkArray<hkSurfaceConstraintInfo>* p; };
// FUNCTION: 00b59380 ?addMaxSlopePlane@@YA_NMABUhkVector4@@HUAW@@@Z
static __declspec(noinline) bool addMaxSlopePlane(hkReal maxSlopeCos, const hkVector4& up, int index, AW wa)
{
    hkArray<hkSurfaceConstraintInfo>& surfaceConstraintsInOut = *wa.p;
    const hkReal surfaceVerticalComponent = surfaceConstraintsInOut[index].m_plane.dot3(up);
    if (surfaceVerticalComponent > 0.01f && surfaceVerticalComponent < maxSlopeCos) {
        hkSurfaceConstraintInfo& newConstraint = surfaceConstraintsInOut.expandOne();
        newConstraint = surfaceConstraintsInOut[index];
        newConstraint.m_plane.addMul4(-surfaceVerticalComponent, up);
        newConstraint.m_plane.normalize3();
        return true;
    }
    return false;
}

int Use(hkReal m, const hkVector4& u, hkArray<hkSurfaceConstraintInfo>& c) { AW w = {&c}; int n = 0; for (int i = 0; i < c.m_size; i++) if (addMaxSlopePlane(m, u, i, w)) n++; return n; }
