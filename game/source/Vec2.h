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
    // Both numbers are 1.
    // INLINE: 00566860 ?One@Vec2@@SAABU1@XZ
    static const Vec2& One()
    {
        static const Vec2 one(g_one, g_one);                           // 0x01279b3c
        return one;
    }

    float x, y;
};

namespace IO
{
inline Stream* ReadValue(Stream* stream, Vec2& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const Vec2& value) { return stream->WriteBytes(&value, sizeof(value)); }
}
