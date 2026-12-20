// STATUS: 68.0%
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } };

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    inline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    inline void addMul4(hkReal r, const hkVector4& a) {
        x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w;
    }
    inline hkReal lengthSquared3() const { return y * y + x * x + z * z; }
    inline void mul4(hkReal r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline void normalize3() {
        hkReal l = lengthSquared3();
        hkReal inv = (l != 0.0f) ? 1.0f / (hkReal)sqrt(l) : 0.0f;
        mul4(inv);
    }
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
