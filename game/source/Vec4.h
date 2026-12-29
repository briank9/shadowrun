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
    // A color with another opacity.
    Vec4(const Vec4& color, float opacity) : x(color.x), y(color.y), z(color.z), w(opacity) {}
    // rest is 1 - part.
    __forceinline Vec4(const Vec4& from, const Vec4& to, float part, float rest)
        : x(from.x * rest + to.x * part), y(from.y * rest + to.y * part), z(from.z * rest + to.z * part), w(from.w * rest + to.w * part)
    {
    }
    // INLINE: 0051fc10 ??4Vec4@@QAEAAU0@ABU0@@Z
    Vec4& operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    // Which factor of a product cl loads first depends on how deep such small functions are nested. HUDTextContainer::Draw only comes out
    // like the exe when these are members and call each other.
    void Set(const Vec4& v) { *this = v; }
    __forceinline void Mix(const Vec4& a, const Vec4& b, float part) { MixInPlace(a, b, part); }
    __forceinline void MixInPlace(const Vec4& a, const Vec4& b, float part)
    {
        float rest = 1.0f - part;
        x = a.x * rest + b.x * part;
        y = a.y * rest + b.y * part;
        z = a.z * rest + b.z * part;
        w = a.w * rest + b.w * part;
    }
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
    // The exe has two reds with the same value; HUDGameType uses both.
    static const Vec4& SecondRed()
    {
        static const Vec4 red(1.0f, 0.0f, 0.0f, 1.0f);                 // 0x019420f0
        return red;
    }
    static const Vec4& Black()
    {
        static const Vec4 black(0.0f, 0.0f, 0.0f, 1.0f);               // 0x01942c40
        return black;
    }
    // Another white; HUDHealth uses it.
    static const Vec4& SecondWhite()
    {
        static const Vec4 white(1.0f, 1.0f, 1.0f, 1.0f);               // 0x01279af0
        return white;
    }
    static const Vec4& Green()
    {
        static const Vec4 green(0.0f, 1.0f, 0.0f, 1.0f);               // 0x0195a1f0
        return green;
    }
    static const Vec4& Yellow()
    {
        static const Vec4 yellow(1.0f, 1.0f, 0.0f, 1.0f);              // 0x01957a40
        return yellow;
    }
    static const Vec4& Blue()
    {
        static const Vec4 blue(0.0f, 0.0f, 1.0f, 1.0f);                // 0x0195a150
        return blue;
    }
    static const Vec4& SecondBlue()
    {
        static const Vec4 blue(0.0f, 0.0f, 1.0f, 1.0f);                // 0x0195a190
        return blue;
    }
    // A color that cannot be seen.
    static const Vec4& Transparent()
    {
        static const Vec4 transparent(0.0f, 0.0f, 0.0f, 0.0f);         // 0x01942c20
        return transparent;
    }
};
