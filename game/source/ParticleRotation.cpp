// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ParticleRotation.cpp - the name is ours, the exe does not give the original one away.
// Turns the rotation of a particle. The same as DirectionFrame::TurnAxis for a rotation without a place.
#include "Particle.h"
#include <math.h>
#pragma intrinsic(sqrt)

extern const float g_minusOne;                                         // 0x00f1b1b8

namespace PixelStorm
{
__forceinline float AbsoluteValue(float value)
{
    int bits = *(int*)&value & 0x7fffffff;
    return *(float*)&bits;
}
// Three numbers of a rotation. How a formula reads the numbers decides the order of the steps in the exe; that is why there are
// several functions for the same calculation.
struct RotationAxis
{
    float x, y, z;
    RotationAxis() {}
    RotationAxis(float a, float b, float c) : x(a), y(b), z(c) {}
    RotationAxis(const RotationAxis& o) : x(o.x), y(o.y), z(o.z) {}
    RotationAxis& operator=(const RotationAxis& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline float X() const { return x; }
    __forceinline float Y() const { return y; }
    __forceinline float Z() const { return z; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    __forceinline float LengthSquared() const { return x * x + y * y + z * z; }
    __forceinline float Length() const { return sqrtf(LengthSquared()); }
    __forceinline RotationAxis& operator*=(float s) { x = x * s; y = y * s; z = z * s; return *this; }
    __forceinline void SetScaled(const RotationAxis& v, float s) { x = v.x * s; y = v.y * s; z = v.z * s; }
    __forceinline void SetCross(const RotationAxis& a, const RotationAxis& b) { x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x; }
    // The same through the accessors.
    __forceinline void SetCrossOf(const RotationAxis& a, const RotationAxis& b) { x = a.Y() * b.Z() - a.Z() * b.Y(); y = a.Z() * b.X() - a.X() * b.Z(); z = a.X() * b.Y() - a.Y() * b.X(); }
    __forceinline void SetScaledBy(const RotationAxis& v, float s) { x = s * v.x; y = s * v.y; z = s * v.z; }
    __forceinline void SetCrossAt(const RotationAxis& a, const RotationAxis& b) { x = a.y * b[2] - a.z * b[1]; y = a.z * b[0] - a.x * b[2]; z = a.x * b[1] - a.y * b[0]; }
    __forceinline void Negate() { x = -x; y = -y; z = -z; }
};


// Axis "main" (0 to 2) gets the direction. "third" is at right angles to it and to the old "second", or to the old "main" when that
// makes a longer product; "second" is at right angles to both. third = -1: "second" stays and "main" only comes near the direction.
// FUNCTION: 006d8170 ?PointAxis@ParticleRotation@PixelStorm@@QAEXABUVec3@@HHH@Z
void ParticleRotation::PointAxis(const Vec3& direction, int main, int second, int third)
{
    const float zero = g_zero;
    const float one = g_one;
    float square = ((const RotationAxis&)direction).LengthSquared();
    if (AbsoluteValue(square - zero) <= 1.0e-6f)
        return;
    RotationAxis mainAxis, secondAxis, thirdAxis;
    secondAxis = ((RotationAxis*)this)[second];
    RotationAxis crossSecond;
    crossSecond.SetCrossOf(secondAxis, (const RotationAxis&)direction);
    float squareOfCrossSecond = crossSecond.LengthSquared();
    if (third == -1)
    {
        if (AbsoluteValue(squareOfCrossSecond - zero) <= 1.0e-6f)
            return;
        third = 3 - main - second;
        thirdAxis.SetScaled(crossSecond, one / sqrtf(squareOfCrossSecond));
        const RotationAxis& old = ((RotationAxis*)this)[second];
        secondAxis.SetScaled(old, 1.0f / old.Length());
        if ((second + 1) % 3 == main)
        {
            mainAxis.SetCrossAt(thirdAxis, secondAxis);
        }
        else
        {
            thirdAxis.Negate();
            mainAxis.SetCrossAt(secondAxis, thirdAxis);
        }
    }
    else
    {
        RotationAxis crossMain;
        mainAxis = ((RotationAxis*)this)[main];
        crossMain.SetCross(mainAxis, (const RotationAxis&)direction);
        float squareOfCrossMain = crossMain.LengthSquared();
        const float scale = one / sqrtf(square);
        mainAxis.SetScaledBy((const RotationAxis&)direction, scale);
        if (squareOfCrossSecond > squareOfCrossMain)
        {
            if ((second + 1) % 3 == main)
            {
                thirdAxis.SetScaled(crossSecond, one / sqrtf(squareOfCrossSecond));
                secondAxis.SetCross(mainAxis, thirdAxis);
            }
            else
            {
                thirdAxis.SetScaled(crossSecond, g_minusOne / sqrtf(squareOfCrossSecond));
                secondAxis.SetCross(thirdAxis, mainAxis);
            }
        }
        else
        {
            if ((second + 1) % 3 == main)
            {
                thirdAxis.SetScaled(crossMain, g_minusOne / sqrtf(squareOfCrossMain));
                secondAxis.SetCross(mainAxis, thirdAxis);
            }
            else
            {
                const float scale = one / sqrtf(squareOfCrossMain);
                thirdAxis.SetScaled(crossMain, scale);
                secondAxis.SetCross(thirdAxis, mainAxis);
            }
        }
    }
    ((RotationAxis*)this)[main] = mainAxis;
    ((RotationAxis*)this)[second] = secondAxis;
    ((RotationAxis*)this)[third] = thirdAxis;
}
}
