// A matrix whose axes can be turned into a direction.
#pragma once

#include "GameMath.h"

extern const float g_minusOne;                                         // 0x00f1b1b8

// Only for TurnAxis: the same numbers as a Vec3, but with these functions, on which its code depends.
struct Axis
{
    float x, y, z;
    float LengthSquared() const { return x * x + y * y + z * z; }
    Axis() {}
    Axis(const Axis& v) : x(v.x), y(v.y), z(v.z) {}
    Axis& operator=(const Axis& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Axis(float a, float b, float c) : x(a), y(b), z(c) {}

    __forceinline void SetCross(const Axis& a, const Axis& b)
    {
        x = (float)((double)a.y * b.z - (double)a.z * b.y);
        y = (float)((double)a.z * b.x - (double)a.x * b.z);
        z = (float)((double)a.x * b.y - (double)a.y * b.x);
    }
    __forceinline void SetScaled(const Axis& v, float factor)
    {
        x = (float)((double)v.x * factor);
        y = (float)((double)v.y * factor);
        z = (float)((double)v.z * factor);
    }
    void Negate()
    {
        x = -x;
        y = -y;
        z = -z;
    }
    Axis Cross(const Axis& v) const
    {
        return Axis((float)((double)y * v.z - (double)z * v.y), (float)((double)z * v.x - (double)x * v.z),
                    (float)((double)x * v.y - (double)y * v.x));
    }
};

// The exe has TurnAxis as a function of Matrix4x3.
struct DirectionFrame : Matrix4x3
{
    // The axes of the world; the place is not set.
    DirectionFrame()
    {
        float one = g_one, zero = g_zero;
        x = Vec3(one, zero, zero);
        y = Vec3(zero, one, zero);
        z = Vec3(zero, zero, one);
    }
    explicit DirectionFrame(const Matrix4x3& place) : Matrix4x3(place) {}
    explicit DirectionFrame(const Vec3& place)
    {
        float one = g_one, zero = g_zero;
        x = Vec3(one, zero, zero);
        y = Vec3(zero, one, zero);
        z = Vec3(zero, zero, one);
        position = place;
    }
    void TurnAxis(const Vec3& direction, int main, int second, int third);
    // Axis "main" gets the direction, "second" comes as near to "up" as possible, the third one is at right angles to both.
    // Left out (0x006c9290): it only matches with a second name for the direction that does nothing else.
    void TurnTwoAxes(const Vec3& direction, const Vec3& up, int main, int second);   // 0x006c9290
};

// Axis "main" (0 to 2) gets the direction, "second" stays as near as possible to where it was, "third" is at right angles to both.
// third = -1: "second" stays and "main" only comes near the direction. Does nothing for a direction of 0. It is too long to go into
// its callers, but their code only matches when its body is known.
// INLINE: 005294e0 ?TurnAxis@DirectionFrame@@QAEXABUVec3@@HHH@Z
inline void DirectionFrame::TurnAxis(const Vec3& direction, int main, int second, int third)
{
    float zero = g_zero;
    float square = direction.LengthSquared();
    if (AbsoluteValue(square - zero) <= 1.0e-6f)
        return;
    Axis mainAxis;
    Axis secondAxis = ((Axis*)this)[second];
    Axis thirdAxis;
    Axis crossA;
    crossA = secondAxis.Cross((const Axis&)direction);
    float squareA = crossA.LengthSquared();
    if (third == -1)
    {
        if (AbsoluteValue(squareA - zero) <= 1.0e-6f)
            return;
        third = 3 - main - second;
        thirdAxis.SetScaled(crossA, g_one / (float)sqrt(squareA));
        if ((second + 1) % 3 == main)
        {
            mainAxis.SetCross(thirdAxis, secondAxis);
        }
        else
        {
            thirdAxis.Negate();
            mainAxis.SetCross(secondAxis, thirdAxis);
        }
    }
    else
    {
        mainAxis = ((Axis*)this)[main];
        const Axis& crossB = mainAxis.Cross((const Axis&)direction);
        float squareB = crossB.LengthSquared();
        float one = g_one;
        float minusOne = g_minusOne;
        float inverse = one / (float)sqrt(square);
        mainAxis.SetScaled((const Axis&)direction, inverse);
        // The longer of the two is the more exact one.
        if (squareA > squareB)
        {
            if ((second + 1) % 3 == main)
            {
                const float& scale = one / (float)sqrt(squareA);
                thirdAxis.SetScaled(crossA, scale);
                secondAxis.SetCross(mainAxis, thirdAxis);
            }
            else
            {
                const float& scale = minusOne / (float)sqrt(squareA);
                thirdAxis.SetScaled(crossA, scale);
                secondAxis.SetCross(thirdAxis, mainAxis);
            }
        }
        else
        {
            if ((second + 1) % 3 == main)
            {
                thirdAxis.SetScaled(crossB, minusOne / (float)sqrt(squareB));
                secondAxis.SetCross(mainAxis, thirdAxis);
            }
            else
            {
                float scale = one / (float)sqrt(squareB);
                thirdAxis.SetScaled(crossB, scale);
                secondAxis.SetCross(thirdAxis, mainAxis);
            }
        }
    }
    ((Axis*)this)[main] = mainAxis;
    ((Axis*)this)[second] = secondAxis;
    ((Axis*)this)[third] = thirdAxis;
}
