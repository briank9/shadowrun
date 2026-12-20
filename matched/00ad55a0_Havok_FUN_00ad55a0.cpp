// STATUS: 97.1% only x87 operand form in mul4 differs (fld [z]; fmul st,st1 vs fld st0; fmul [z]) for 3 components; mul4 shapes/hkSimdReal/RTM sinks (160 variants) all identical
// FLAGS: /O2 /Gy
// hkSweptTransformUtil::_clipVelocities (Havok 4.5; hkSweptTransformUtil.inl)
#include <math.h>
typedef float hkReal;
struct hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void mul4(hkReal f) { x *= f; y *= f; z *= f; w *= f; }
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
struct hkTransform {
    hkVector4 c[4];
    __forceinline const hkVector4& getColumn(int i) const { return c[i]; }
    static __forceinline const hkTransform& getIdentity();
};
extern const hkTransform g_hkTransformIdentity;   // 0x01164200
__forceinline const hkTransform& hkTransform::getIdentity() { return g_hkTransformIdentity; }
namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt((double)r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct hkMotionState {
    char pad_0[0xa4];
    hkReal m_maxLinearVelocity;
    hkReal m_maxAngularVelocity;
};
struct hkSweptTransformUtil {
    static void __cdecl _clipVelocities(const hkMotionState& motionState, hkVector4& linearVelocity, hkVector4& angularVelocity);
};

// FUNCTION: 00ad55a0
void __cdecl hkSweptTransformUtil::_clipVelocities(const hkMotionState& motionState, hkVector4& linearVelocity, hkVector4& angularVelocity)
{
    hkReal linVelSq = linearVelocity.lengthSquared3();
    hkReal angVelSq = angularVelocity.lengthSquared3();
    const hkReal maxLinear = motionState.m_maxLinearVelocity * motionState.m_maxLinearVelocity;
    const hkReal maxAngular = motionState.m_maxAngularVelocity * motionState.m_maxAngularVelocity;
    if ((linVelSq > maxLinear) || (linVelSq != linVelSq))
    {
        hkReal f = motionState.m_maxLinearVelocity * hkMath::sqrtInverse(linVelSq);
        linearVelocity.mul4(f);
        if (linVelSq != linVelSq)
        {
            linearVelocity = hkTransform::getIdentity().getColumn(0);
        }
    }
    if ((angVelSq > maxAngular) || (angVelSq != angVelSq))
    {
        hkReal f = motionState.m_maxAngularVelocity * hkMath::sqrtInverse(angVelSq);
        angularVelocity.mul4(f);
        if (angVelSq != angVelSq)
        {
            angularVelocity = hkTransform::getIdentity().getColumn(0);
        }
    }
}
