// STATUS: 14.1% LTCG register convention: original passes only index(eax)/up(edi) in regs, array loaded from stack into ebx; plain cl also puts the array in ebx (shifts all stack offsets); lengthSquared/zero x87 order differ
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
    inline hkReal lengthSquared3() const { return dot3(*this); }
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

// FUNCTION: 00b59380
static bool addMaxSlopePlane(hkReal maxSlopeCos, const hkVector4& up, int index,
                               hkArray<hkSurfaceConstraintInfo>& surfaceConstraintsInOut)
{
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

struct Proxy {
    char pad[0x10];
    hkVector4 m_up;
    hkReal m_maxSlopeCosine;
    int m_count;
    virtual void Process(int a, hkSurfaceConstraintInfo* b, hkReal c);
    int Run(hkArray<hkSurfaceConstraintInfo>& c);
};

int Proxy::Run(hkArray<hkSurfaceConstraintInfo>& c)
{
    int n = m_count;
    for (int i = 0; i < n; i++) {
        Process(i, &c[i], m_maxSlopeCosine);
        if (addMaxSlopePlane(m_maxSlopeCosine, m_up, i, c)) n--;
    }
    return n;
}
