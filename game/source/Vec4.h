// Four numbers: a point with a radius, a color or whatever a shader wants.
#pragma once

#include "GameMath.h"

struct __declspec(align(16)) Vec4
{
    float x, y, z, w;

    Vec4() {}
    // INLINE: 00544410 ??0Vec4@@QAE@MMMM@Z
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    // INLINE: 0051fc10 ??4Vec4@@QAEAAU0@ABU0@@Z
    Vec4& operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    void SetProduct(const Vec4& a, const Vec4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    Vec4& operator*=(float factor) { x *= factor; y *= factor; z *= factor; w *= factor; return *this; }

    // The exe has several of these with the same value, each with a variable of its own. The names say where it uses them.
    // INLINE: 00544a50 ?NoBall@Vec4@@SAABU1@XZ
    static const Vec4& NoBall()
    {
        static const Vec4 zero(0.0f, 0.0f, 0.0f, 0.0f);                // 0x012799d0
        return zero;
    }
    // All four numbers are 0, for corners without weights.
    // INLINE: 00576580 ?NoWeights@Vec4@@SAABU1@XZ
    static const Vec4& NoWeights()
    {
        static const Vec4 zero(0.0f, 0.0f, 0.0f, 0.0f);                // 0x01279bc0
        return zero;
    }
    static const Vec4& ZeroPoint()
    {
        static const Vec4 zero(g_zero, g_zero, g_zero, g_zero);        // 0x01279a90
        return zero;
    }
    // White, with full opacity.
    // INLINE: 0050f9a0 ?White@Vec4@@SAABU1@XZ
    static const Vec4& White()
    {
        static const Vec4 white(1.0f, 1.0f, 1.0f, 1.0f);               // 0x01279300
        return white;
    }
    // Three times 0 and a 1 at the end.
    // INLINE: 005488f0 ?LastOne@Vec4@@SAABU1@XZ
    static const Vec4& LastOne()
    {
        static const Vec4 lastOne(0.0f, 0.0f, 0.0f, 1.0f);             // 0x01279ab0
        return lastOne;
    }
    // All four numbers are 1.
    // INLINE: 00564c50 ?One@Vec4@@SAABU1@XZ
    static const Vec4& One()
    {
        static const Vec4 one(g_one, g_one, g_one, g_one);             // 0x01279b20
        return one;
    }
    static const Vec4& Red()
    {
        static const Vec4 red(1.0f, 0.0f, 0.0f, 1.0f);                 // 0x019420d0
        return red;
    }
    static const Vec4& Blue()
    {
        static const Vec4 blue(0.0f, 0.0f, 1.0f, 1.0f);                // 0x0195a150
        return blue;
    }
};
