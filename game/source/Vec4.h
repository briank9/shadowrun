// Four numbers: a colour with its opacity, or a vector.
#pragma once

struct Vec4
{
    Vec4() {}
    Vec4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    Vec4(const Vec4& other) : x(other.x), y(other.y), z(other.z), w(other.w) {}
    // INLINE: 006ebae0 ?Zero@Vec4@@SAABU1@XZ
    static const Vec4& Zero()
    {
        static const Vec4 zero(0.0f, 0.0f, 0.0f, 0.0f);                // 0x01942be0
        return zero;
    }

    float x, y, z, w;
};
