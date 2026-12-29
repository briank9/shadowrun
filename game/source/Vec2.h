// Two numbers.
#pragma once

#include "GameMath.h"
#include "Stream.h"

struct Vec2
{
    Vec2() {}
    Vec2(float ax, float ay) : x(ax), y(ay) {}
    static const Vec2& Zero()
    {
        static const Vec2 zero(g_zero, g_zero);                        // 0x01279a7c
        return zero;
    }
    // The same value in another variable; HUDSitAware uses both.
    // INLINE: 0091ceb0 ?SecondZero@Vec2@@SAABU1@XZ
    static const Vec2& SecondZero()
    {
        static const Vec2 zero(0.0f, 0.0f);                            // 0x0195a1c8
        return zero;
    }
    // Both numbers are 1.
    // INLINE: 00566860 ?One@Vec2@@SAABU1@XZ
    static const Vec2& One()
    {
        static const Vec2 one(g_one, g_one);                           // 0x01279b3c
        return one;
    }

    // The same as an assignment. Some functions of the exe copy the two numbers one by one, others both at once.
    void Set(const Vec2& other)
    {
        x = other.x;
        y = other.y;
    }
    Vec2& Move(const Vec2& way)
    {
        x += way.x;
        y += way.y;
        return *this;
    }
    // Writes a * factor into this one.
    Vec2& SetScaled(const Vec2& a, float factor)
    {
        x = a.x * factor;
        y = a.y * factor;
        return *this;
    }
    // Writes a + b into this one.
    // INLINE: 00789150 ?SetSum@Vec2@@QAEAAU1@ABU1@0@Z
    Vec2& SetSum(const Vec2& a, const Vec2& b)
    {
        x = a.x + b.x;
        y = a.y + b.y;
        return *this;
    }
    // Writes a * b into this one, x and y each for itself.
    // INLINE: 007891a0 ?SetProduct@Vec2@@QAEAAU1@ABU1@0@Z
    Vec2& SetProduct(const Vec2& a, const Vec2& b)
    {
        x = a.x * b.x;
        y = a.y * b.y;
        return *this;
    }
    // x and y each for itself.
    // INLINE: 0079d080 ??XVec2@@QAEAAU0@ABU0@@Z
    Vec2& operator*=(const Vec2& other)
    {
        x *= other.x;
        y *= other.y;
        return *this;
    }
    Vec2& operator+=(const Vec2& other)
    {
        x += other.x;
        y += other.y;
        return *this;
    }
    // INLINE: 0079d030 ??8Vec2@@QBE_NABU0@@Z
    bool operator==(const Vec2& other) const { return x == other.x && y == other.y; }

    float x, y;
};

// For Array::ResizeByCopy.
inline void CopyEntry(Vec2& to, const Vec2& from) { to.Set(from); }

namespace IO
{
inline Stream* ReadValue(Stream* stream, Vec2& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const Vec2& value) { return stream->WriteBytes(&value, sizeof(value)); }
}
