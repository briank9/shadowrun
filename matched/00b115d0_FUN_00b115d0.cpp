// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the distance of two bodies at a time within the step.
// NAME: hk4dGsk_CalcSeparationAtTime_00b115d0
typedef float hkReal;
template<class T> inline T J_(T x){ return x ? x : x; }
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        
        const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
        const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
        const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
        this->set(nx, ny, nz, 0.0f);
    }
    __forceinline void setNeg3(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = v.w; }
    __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkReal rt) {
        
        hkReal t = hkReal(rt);
        hkReal s = 1.0f - t;
        hkVector4& d = *this;
        d(0) = s * v0(0) + t * v1(0);
        d(1) = s * v0(1) + t * v1(1);
        d(2) = s * v0(2) + t * v1(2);
        d(3) = s * v0(3) + t * v1(3);
    }
    __forceinline void setInterpolate4B(const hkVector4& v0, const hkVector4& v1, hkReal rt) {
        
        hkReal t = hkReal(rt);
        hkReal s = 1.0f - t;
        hkVector4& d = *this;
        d(0) = t * J_(&v1)->x + s * v0(0);
        d(1) = s * J_(&v0.y)[0] + t * J_(&v1.y)[0];
        d(2) = s * J_(&v0.z)[0] + t * J_(&v1)->z;
        d(3) = s * v0(3) + t * v1(3);
    }
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) {
        x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w;
    }
    __forceinline void add3clobberW(const hkVector4& v) { x += v.x; y += v.y; z += v.z; }
    __forceinline void sub3clobberW(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
};
struct Motion {
    char pad[0x40];
    hkVector4 m_centerOfMass0, m_centerOfMass1;
    __forceinline hkReal getInterpolationValue(hkReal t) const {
        hkReal dt = (t - m_centerOfMass0(3)) * m_centerOfMass1(3);
        return dt;
    }
};
static __forceinline void calcCenterOfMassAt(const Motion& ms, hkReal t, hkVector4& centerOut) {
    
    hkReal iv = ms.getInterpolationValue(t);
    centerOut.setInterpolate4(ms.m_centerOfMass0, ms.m_centerOfMass1, iv);
}

static __forceinline void calcCenterOfMassAtB(const Motion& ms, hkReal t, hkVector4& centerOut) {
    
    hkReal iv = ms.getInterpolationValue(t);
    centerOut.setInterpolate4B(ms.m_centerOfMass0, ms.m_centerOfMass1, iv);
}

// FUNCTION: 00b115d0
static __declspec(noinline) float FUN_00b115d0(const Motion& a, const hkVector4& point, const hkVector4& normal,
                                              const hkVector4* angular, const Motion& b, const hkVector4& linear, float time)
{
    const hkReal& dF0_0 = linear.x; const hkReal& dF0_1 = linear.x; const hkReal& dF0_2 = linear.x; const hkReal& dF0_3 = linear.x; const hkReal& dF0_4 = linear.x; const hkReal& dF0_5 = linear.x; const hkReal& dF0_6 = linear.x;
    hkVector4 velocity;
    velocity.setNeg3(linear);
    {
        hkVector4 center, radius, cross;
        calcCenterOfMassAt(a, time, center);
        radius.setSub4(point, center);
        cross.setCross(angular[0], radius);
        
        velocity.add3clobberW(cross);
        
    }
    {
        hkVector4 center, radius, cross;
        calcCenterOfMassAtB(b, time, center);
        
        radius.setSub4(point, center);
        cross.setCross(angular[1], radius);
        
        velocity.sub3clobberW(cross);
        
    }
    return velocity.dot3(normal);
}

// Keep a local caller so the compiler can assign register arguments.
float Caller(const hkVector4& linear, const hkVector4& point, const hkVector4* angular,
             const Motion& b, const Motion& a, const hkVector4& normal, float time)
{
    return FUN_00b115d0(a, point, normal, angular, b, linear, time)
         + FUN_00b115d0(b, normal, point, angular, a, linear, time);
}
