// STATUS: MATCH
// NOTE: per-site mul4 copies with pointer-join/Pad leaf forms, J_(&v)->lengthSquared3() on both vectors and two dummy refs fix the x87 fld st0/fmul [m] operand form (staged sinks).
// FLAGS: /O2 /Gy
// DOES: [Physics] Keeps the speeds of a body below its limits for moving and turning.
// NAME: hkSweptTransformUtil_clipVelocities
// hkSweptTransformUtil::_clipVelocities (Havok 4.5; hkSweptTransformUtil.inl)
#include <math.h>
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
template<class T> __forceinline T Pad(T x) { return x; }
struct hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void mul4(hkReal f) { x = Pad(x) * f; y *= f; J_(&z)[0] *= f; w *= f; }
    __forceinline void mul4b(hkReal f) { x = Pad(x) * f; J_(this)->y *= f; (&x)[2] *= f; J_(&w)[0] *= f; }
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
    hkReal linVelSq = J_(&linearVelocity)->lengthSquared3();
    hkReal angVelSq = J_(&angularVelocity)->lengthSquared3();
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
         const hkReal& d7_0 = angularVelocity.y; const hkReal& d7_1 = angularVelocity.y; hkReal f = motionState.m_maxAngularVelocity * hkMath::sqrtInverse(angVelSq);
        angularVelocity.mul4b(f); 
        if (angVelSq != angVelSq)
        {
            angularVelocity = hkTransform::getIdentity().getColumn(0);
        }
    }
}
