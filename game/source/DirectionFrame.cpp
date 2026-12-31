// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DirectionFrame.cpp - the name is ours, the exe does not give the original one away.
// Turns two axes of a rotation at once. TurnAxis is in DirectionFrame.h.
#include "DirectionFrame.h"

// As Axis, but with other formulas: the code depends on them.
struct TurnedAxis
{
    float x, y, z;
    TurnedAxis() {}
    TurnedAxis& operator=(const TurnedAxis& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float LengthSquared() const { return x * x + y * y + z * z; }
    void SetCross(const TurnedAxis& a, const TurnedAxis& b) { x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x; }
    void SetScaled(const TurnedAxis& v, float factor) { x = v.x * factor; y = v.y * factor; z = v.z * factor; }
};
inline bool IsAsGoodAs(float value, const float& other) { return AbsoluteValue(value - other) <= 0.000001f; }

// Axis "main" gets the direction. "second" comes as near to "up" as possible; when up and direction are the same, to where it was.
// FUNCTION: 006c9290 ?TurnTwoAxes@DirectionFrame@@QAEXABUVec3@@0HH@Z
void DirectionFrame::TurnTwoAxes(const Vec3& direction, const Vec3& up, int main, int second)
{
    float zero = g_zero;
    float one = g_one;
    float square = direction.LengthSquared();
    if (IsAsGoodAs(square, zero))
        return;
    TurnedAxis mainAxis, secondAxis, thirdAxis;
    const TurnedAxis& wanted = (const TurnedAxis&)direction;           // cl reads y and z again because of the second name
    mainAxis.SetScaled(wanted, one / sqrtf(square));
    thirdAxis.SetCross((const TurnedAxis&)up, (const TurnedAxis&)direction);
    int third = 3 - main - second;
    float squareOfThird = thirdAxis.LengthSquared();
    if (IsAsGoodAs(squareOfThird, zero))
    {
        thirdAxis.SetCross(((TurnedAxis*)this)[second], (const TurnedAxis&)direction);
        squareOfThird = thirdAxis.LengthSquared();
        if (IsAsGoodAs(squareOfThird, zero))
        {
            thirdAxis.SetCross(((TurnedAxis*)this)[third], (const TurnedAxis&)direction);
            squareOfThird = thirdAxis.LengthSquared();
        }
    }
    if ((main + 1) % 3 == second)
    {
        thirdAxis.SetScaled(thirdAxis, g_minusOne / sqrtf(squareOfThird));
        secondAxis.SetCross(thirdAxis, mainAxis);
    }
    else
    {
        thirdAxis.SetScaled(thirdAxis, one / sqrtf(squareOfThird));
        secondAxis.SetCross(mainAxis, thirdAxis);
    }
    ((TurnedAxis*)this)[main] = mainAxis;
    ((TurnedAxis*)this)[second] = secondAxis;
    ((TurnedAxis*)this)[third] = thirdAxis;
}
