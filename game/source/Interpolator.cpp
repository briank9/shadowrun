// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Interpolator.cpp - the name is ours, the exe does not give the original one away.
// Values that change over time. The functions are at 0x00bc8110-0x00bc83a3 in the exe.
#include "Interpolator.h"

namespace
{
// The order of the parameters was found by trying.
inline void SetBetween(float& out, float t, float a, float b) { out = (1.0f - t) * a + t * b; }
inline void SetBetween(Vec3& out, float t, const Vec3& a, const Vec3& b)
{
    float s = g_one - t;
    out.x = a.x * s + b.x * t;
    out.y = a.y * s + b.y * t;
    out.z = a.z * s + b.z * t;
}
}

// Works out the value for the present time: the curve says how far it is on the way from the start to the end.
template <class T>
void Interpolator<T>::Update()
{
    float time = m_time;
    float duration = m_duration;
    m_isOld = false;
    if (time >= duration)
    {
        m_value = m_end;
        return;
    }
    // The exe keeps the part of the time and the part of the way in the place of the time.
    float& part = time;
    part = part / duration;
    part = m_curve.Evaluate(part);
    SetBetween(m_value, part, m_start, m_end);
}

// INSTANTIATE: template class Interpolator<float>;
// INSTANTIATE: template class Interpolator<Vec3>;
// Works out the present value from the time that has gone by and the kind of curve. Once for numbers, once for vectors.
// INLINE: 00bc8110 ?Update@?$Interpolator@M@@QAEXXZ
// INLINE: 00bc8190 ?Update@?$Interpolator@UVec3@@@@QAEXXZ
// The camera shots use these; only the explicit instantiation writes them out here.
// INLINE: 00978740 ?Advance@?$Interpolator@M@@QAEXM@Z
// INLINE: 00978850 ?Get@?$Interpolator@UVec3@@@@QAEABUVec3@@XZ
// INLINE: 00978870 ?Advance@?$Interpolator@UVec3@@@@QAEXM@Z
// INLINE: 009788b0 ?IsAtEnd@?$Interpolator@UVec3@@@@QBE_NXZ
